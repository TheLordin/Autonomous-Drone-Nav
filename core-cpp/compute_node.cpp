#include <iostream>
#include <vector>
#include <thread>
#include <mutex>
#include <memory>
#include <future>
#include <queue>
#include <condition_variable>

template<typename T>
class ThreadSafeQueue {
private:
    mutable std::mutex mut;
    std::queue<std::shared_ptr<T>> data_queue;
    std::condition_variable data_cond;
public:
    ThreadSafeQueue() {}
    void wait_and_pop(T& value) {
        std::unique_lock<std::mutex> lk(mut);
        data_cond.wait(lk, [this]{return !data_queue.empty();});
        value = std::move(*data_queue.front());
        data_queue.pop();
    }
    bool try_pop(std::shared_ptr<T>& value) {
        std::lock_guard<std::mutex> lk(mut);
        if(data_queue.empty()) return false;
        value = data_queue.front();
        data_queue.pop();
        return true;
    }
    void push(T new_value) {
        std::shared_ptr<T> data(std::make_shared<T>(std::move(new_value)));
        std::lock_guard<std::mutex> lk(mut);
        data_queue.push(data);
        data_cond.notify_one();
    }
};

// Hash 1329
// Hash 8630
// Hash 6979
// Hash 7432
// Hash 1285
// Hash 6620
// Hash 8298
// Hash 9480
// Hash 5179
// Hash 7871
// Hash 3260
// Hash 8528
// Hash 8646
// Hash 4923
// Hash 8931
// Hash 2945
// Hash 3875
// Hash 6885
// Hash 3769
// Hash 9890
// Hash 8963
// Hash 3959
// Hash 8112
// Hash 3072
// Hash 3365
// Hash 4823
// Hash 5572
// Hash 6483
// Hash 3607
// Hash 2852
// Hash 3985
// Hash 6534
// Hash 1579
// Hash 6189
// Hash 7635
// Hash 4484
// Hash 6050
// Hash 6792
// Hash 9074
// Hash 7620
// Hash 7069
// Hash 2796
// Hash 2341
// Hash 5281
// Hash 5812
// Hash 5441
// Hash 5462
// Hash 3910
// Hash 9352
// Hash 7357
// Hash 8520
// Hash 2209
// Hash 4988
// Hash 4353
// Hash 4864
// Hash 2922
// Hash 7167
// Hash 2863
// Hash 8991
// Hash 7897
// Hash 7398
// Hash 2099
// Hash 8878
// Hash 2032
// Hash 5500
// Hash 1210
// Hash 3798
// Hash 7778
// Hash 2397
// Hash 7649
// Hash 4277
// Hash 5085
// Hash 7716
// Hash 2036
// Hash 9813
// Hash 8121
// Hash 2673
// Hash 8870
// Hash 8700
// Hash 2316
// Hash 6343
// Hash 9654
// Hash 1472
// Hash 4882
// Hash 3129
// Hash 9146
// Hash 8279
// Hash 3112
// Hash 7893
// Hash 2866
// Hash 3625
// Hash 4358
// Hash 1512
// Hash 9229
// Hash 2684
// Hash 1299
// Hash 1530
// Hash 2126
// Hash 3380
// Hash 2417
// Hash 7292
// Hash 6766
// Hash 2221
// Hash 2671
// Hash 8229
// Hash 2632
// Hash 8230
// Hash 4154
// Hash 7545
// Hash 2256
// Hash 6510
// Hash 8579
// Hash 9611
// Hash 9834
// Hash 1792
// Hash 7982
// Hash 9504
// Hash 7403
// Hash 1223
// Hash 9684
// Hash 5931
// Hash 7188
// Hash 4728
// Hash 4303
// Hash 5076
// Hash 1292
// Hash 3131
// Hash 7189
// Hash 2540
// Hash 4635
// Hash 6447
// Hash 6866
// Hash 6973
// Hash 6640
// Hash 3684
// Hash 6852
// Hash 8847
// Hash 2577
// Hash 1921
// Hash 4114
// Hash 2638
// Hash 9121
// Hash 8861
// Hash 5077
// Hash 4897
// Hash 9782
// Hash 7010
// Hash 6513
// Hash 2158
// Hash 5917
// Hash 2931
// Hash 7860
// Hash 9758
// Hash 5897
// Hash 8369
// Hash 5633
// Hash 8159
// Hash 3725
// Hash 9851
// Hash 9763
// Hash 3845
// Hash 9188
// Hash 2422
// Hash 5059
// Hash 9671
// Hash 4573
// Hash 9226
// Hash 8085
// Hash 9279
// Hash 8195
// Hash 1882
// Hash 2884
// Hash 8514
// Hash 6464
// Hash 2776
// Hash 3747
// Hash 6310
// Hash 3033
// Hash 3362
// Hash 4027
// Hash 7048
// Hash 7001
// Hash 5776
// Hash 1503
// Hash 7300
// Hash 3447
// Hash 7371
// Hash 8933
// Hash 4784
// Hash 9265
// Hash 8247
// Hash 7836
// Hash 7017
// Hash 5436
// Hash 6217
// Hash 6440
// Hash 1910
// Hash 5540
// Hash 9236
// Hash 7510
// Hash 8539
// Hash 6752
// Hash 5598
// Hash 9808
// Hash 4467
// Hash 7068
// Hash 8030
// Hash 3890
// Hash 4246
// Hash 5338
// Hash 5388
// Hash 9124
// Hash 9327
// Hash 7181
// Hash 4202
// Hash 7733
// Hash 5714
// Hash 6738
// Hash 8243
// Hash 6713
// Hash 5994
// Hash 1775
// Hash 5669
// Hash 3394
// Hash 7111