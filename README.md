# Eloq

Eloq is an AI-native connectome research environment built on Astra.

It takes real biological connectome data and turns it into a live 3D system where neural circuits can be explored, searched, traced, simulated, modified and tested by both humans and autonomous agents.

The project was inspired by Google’s recent connectomics work mapping the complete male fruit fly nervous system.

Instead of treating that data like a static scientific graph, Eloq turns it into an environment you can actually work inside.

The core idea is simple:

Google mapped the connectome.

Eloq gives it an agent.

Astra sits at the center of Eloq as the research layer.

It can inspect the connectome, understand the current workspace, search neural pathways, create experiments, form hypotheses, run simulations, compare outcomes and decide what it wants to investigate next.

The goal is not to build another brain viewer.

The goal is to build an autonomous laboratory inside a connectome.

---

## What is Eloq?

A connectome is a map of neurons and the connections between them.

At scale, a connectome contains an enormous amount of information about how a nervous system is physically wired.

That includes:

- neurons
- synapses
- neural regions
- sensory pathways
- motor pathways
- cell types
- connectivity patterns
- recurrent loops
- structural motifs
- biological annotations

These datasets are incredibly rich, but they are also incredibly difficult to reason about.

A human researcher may be looking at hundreds of thousands of neurons and millions of relationships.

Eloq turns that graph into an interactive environment where the user can ask questions directly.

For example:

“Find everything connecting visual input to locomotion.”

“What are these neurons connected to?”

“Trace this pathway downstream.”

“Disable this group and run the experiment again.”

“Find another possible route to the same motor circuit.”

“Run 500 variations of this experiment and show me what changes.”

Instead of simply answering with text, Astra operates directly on the connectome.

---

# Core Loop

Eloq revolves around one loop:

OBSERVE  
↓  
SEARCH  
↓  
TRACE  
↓  
HYPOTHESIZE  
↓  
SIMULATE  
↓  
INTERVENE  
↓  
OBSERVE AGAIN  
↓  
COMPARE  
↓  
LEARN  

A user can start with a simple research goal.

Example:

Find a candidate circuit involved in turning.

Astra can then:

search the connectome  
↓  
identify relevant regions  
↓  
find candidate neurons  
↓  
trace possible routes  
↓  
isolate a subgraph  
↓  
generate a hypothesis  
↓  
build an experiment  
↓  
run a simulation  
↓  
inspect downstream activity  
↓  
compare alternatives  
↓  
save the result  

Every step should be visible inside the interface.

---

# Astra

Astra is the autonomous research engine behind Eloq.

Astra is not meant to sit in a chat box and simply describe the data.

It should actively operate the environment.

Astra receives access to structured tools that allow it to interact with the connectome directly.

Possible tools include:

search_neurons()

search_regions()

get_neuron()

get_synapses()

get_connections()

trace_path()

trace_upstream()

trace_downstream()

find_alternative_paths()

create_circuit_lens()

create_experiment()

clone_experiment()

stimulate_neurons()

disable_neurons()

disable_synapses()

modify_synapse_weight()

run_simulation()

compare_experiments()

analyze_activation()

save_hypothesis()

rank_hypotheses()

bookmark_circuit()

Astra handles reasoning.

The graph engine handles graph operations.

The simulation engine handles simulations.

The rendering engine handles visualization.

This separation is important.

Astra should never invent a neural connection because it sounds plausible.

If Astra says two neurons are connected, that relationship should come from the actual imported graph.

---

# Workspace Awareness

Astra should always understand what the user is currently looking at.

Its context can include:

current dataset

selected neurons

selected synapses

visible neural regions

current camera position

active circuit lens

active experiment

timeline position

sandbox modifications

recent experiments

saved hypotheses

recent Astra actions

This makes natural interaction possible.

For example, the user selects 40 neurons and says:

what are these?

Astra understands which neurons are being referenced.

The user can then say:

trace them

Astra traces their relevant connections.

Then:

test them

Astra creates an experiment using the current selection.

Eloq should feel like Astra is sitting inside the research environment with the user.

---

# The Connectome is the Interface

Eloq should not look like a normal AI SaaS product.

The main interface is the connectome itself.

The user should spend most of their time interacting with the 3D nervous system.

Every visual element has meaning.

NODE  
=  
neuron

EDGE  
=  
synaptic connectivity

CLUSTER  
=  
region or discovered circuit

PULSE  
=  
simulation event

HIGHLIGHT  
=  
current selection or active pathway

FADED NODE  
=  
outside current circuit lens

MUTATION  
=  
sandbox modification

TIMELINE EVENT  
=  
something that occurred during an experiment

There should be very little fake visual activity.

If something moves, pulses or changes during an experiment, it should correspond to an actual event.

---

# Main Interface

Eloq should feel closer to scientific engineering software than a consumer application.

Think:

Fusion 360  
+  
Blender  
+  
graph database explorer  
+  
simulation software  
+  
autonomous AI researcher

Suggested layout:

┌────────────────────────────────────────────────────────────────────┐  
│ DATASET  CIRCUITS  ACTIVITY  EXPERIMENTS  SIMULATE  COMPARE      │  
├───────────────┬────────────────────────────────┬───────────────────┤  
│               │                                │                   │  
│    BROWSER    │                                │      ASTRA        │  
│               │                                │                   │  
│ Regions       │                                │ Current Goal      │  
│ Circuits      │       CONNECTOME VIEW          │ Hypotheses        │  
│ Neurons       │                                │ Observations      │  
│ Experiments   │                                │ Experiments       │  
│ Hypotheses    │                                │ Tool Actions      │  
│ Bookmarks     │                                │                   │  
│               │                                │                   │  
├───────────────┴────────────────────────────────┴───────────────────┤  
│                        ACTIVITY TIMELINE                           │  
└────────────────────────────────────────────────────────────────────┘  

---

# 3D Connectome Viewer

The center of Eloq is a large interactive 3D connectome.

Users should be able to:

orbit

pan

zoom

focus

select

multi-select

box select

lasso select

hide

show

isolate

bookmark

trace upstream

trace downstream

find paths

compare paths

inspect neurons

inspect synapses

Large neural structures should be explorable like geometry inside CAD software.

The user should be able to move from:

entire nervous system

down to:

brain region

then:

specific circuit

then:

individual neuron

then:

specific synaptic relationships

---

# Neuron Inspector

Clicking a neuron opens its inspector.

Example:

NEURON 104884

region  
optic lobe

type  
interneuron

inputs  
3,829

outputs  
2,091

upstream regions  
ME  
LO

downstream regions  
locomotion network

circuit memberships  
visual motion 02  
orientation 14

dataset confidence  
high

recent experiments  
EXP 082  
EXP 091  
EXP 104

Astra note

This neuron repeatedly appears in candidate visual to locomotion pathways.

Actions:

TRACE UPSTREAM

TRACE DOWNSTREAM

FIND PATH

STIMULATE

DISABLE

ISOLATE

BOOKMARK

ASK ASTRA

---

# Synapse Inspector

Connections should be inspectable too.

Example:

SYNAPSE

source  
neuron 104884

target  
neuron 104912

connection count  
23

dataset  
male fly connectome

source region  
optic lobe

target region  
central complex

status  
original biological data

experiments involving connection  
12

If a connection has been experimentally modified, Eloq should clearly show that the user is looking at a sandbox state rather than the original dataset.

---

# Circuit Lens

Connectomes can become visually overwhelming very quickly.

Circuit Lens lets users isolate relevant structures.

Built-in examples might include:

vision

olfaction

auditory

navigation

walking

flight

motor

learning

memory

courtship

unknown

Astra can also create dynamic lenses.

Example:

show me everything connecting visual input to walking related motor neurons

Astra searches the graph and creates a temporary lens.

Everything outside that subgraph fades.

The relevant circuit becomes readable.

---

# Neural Pathfinder

Users can select two neurons, regions or circuits and ask Eloq to find possible paths between them.

Path search modes could include:

shortest path

strongest path

fewest intermediary neurons

region constrained path

highest confidence path

motor reaching path

alternative path

Example:

PATH 018

neurons  
182

synaptic transitions  
217

regions crossed  
4

connection score  
0.81

confidence  
74%

Clicking the result highlights the entire route inside the viewport.

---

# Signal Simulation

One of the biggest parts of Eloq is making neural wiring visually executable.

A simulation starts with selected input neurons.

Example:

stimulus  
visual input left side

The simulation engine propagates activity through the selected model.

Inside the viewport, the user watches signals spread.

sensory neurons activate  
↓  
interneurons activate  
↓  
branches diverge  
↓  
some pathways decay  
↓  
other pathways continue  
↓  
motor circuits receive activity

The user can watch all of this happen spatially.

---

# Activity Timeline

Every simulation has a timeline.

The timeline allows the user to scrub through neural activity frame by frame.

Timeline events may include:

stimulus

neuron activation

signal propagation

inhibition

pathway decay

motor circuit activation

Astra observation

sandbox intervention

hypothesis update

At any moment, the user can inspect:

currently active neurons

signal direction

activation strength

path latency

active regions

suppressed circuits

current Astra observation

Experiments become replayable rather than disappearing after completion.

---

# Experiments

Every simulation becomes a permanent experiment.

Example:

EXP 00428

goal  
test visual orientation pathway

stimulus  
left visual field activation

stimulated neurons  
82

activated neurons  
4,892

motor regions reached  
3

dominant simulated output  
rightward orientation

simulation model  
weighted propagation

Astra confidence  
71%

Each experiment should store:

experiment ID

dataset version

connectome version

simulation model

stimulus

selected neurons

disabled neurons

modified synapses

simulation parameters

random seed

results

Astra observations

hypotheses

confidence

timestamp

Nothing should disappear.

Every experiment becomes part of Eloq's research history.

---

# Neural Surgery

Neural Surgery allows the user or Astra to create temporary modifications inside a sandbox copy of the connectome.

The original biological dataset is never changed.

Possible interventions:

disable neuron

disable group

disable synapse

reduce connection strength

increase connection strength

isolate circuit

stimulate neuron

stimulate region

reroute experimental connection

restore connection

clone sandbox

Example:

User:

disable this pathway and rerun EXP 428

Eloq creates:

MUTATION 029

disabled neurons  
17

disabled synapses  
642

Then runs the experiment again.

Results can be shown side by side.

ORIGINAL

visual stimulus  
↓  
visual pathway  
↓  
interneurons  
↓  
motor network  
↓  
strong downstream activation

versus:

MODIFIED

visual stimulus  
↓  
partial pathway  
↓  
activity collapse  
↓  
weak motor activation

Astra can then reason over the difference.

Important:

This remains a simulation.

It is not automatically biological proof.

---

# Alternate Path Search

After removing a pathway, Astra can search for possible alternate routes.

Example:

User:

find another route to the same motor region

Astra searches the remaining graph.

Example:

ALTERNATIVE ROUTES

ROUTE 01

neurons  
1,208

confidence  
74%

ROUTE 02

neurons  
886

confidence  
69%

ROUTE 03

neurons  
1,941

confidence  
61%

Each candidate can be opened directly inside the viewport.

This allows Eloq to explore redundancy and structural alternatives inside neural wiring.

---

# Hypothesis Engine

Astra should maintain explicit hypotheses.

Example:

HYPOTHESIS 018

claim

This visual circuit may contribute to orientation related motor activation.

supporting experiments

EXP 104  
EXP 109  
EXP 118  
EXP 121

supporting circuits

CIRCUIT 82  
CIRCUIT 91

confidence

63%

alternative explanation

The pathway may be a general locomotion relay rather than a turning specific circuit.

status

OPEN

Hypotheses should change as experiments accumulate.

They can be:

OPEN

SUPPORTED

WEAKENED

CONTRADICTED

ARCHIVED

---

# Discover Mode

Discover Mode lets Astra explore autonomously.

Instead of waiting for a user prompt, Astra receives permission to investigate the connectome.

It can:

search unusual structures

find highly connected neurons

find graph bottlenecks

find redundant pathways

find unknown clusters

test circuit candidates

run virtual lesions

run stimulation experiments

compare neural regions

search alternative routes

generate hypotheses

design follow-up experiments

Example:

AUTONOMOUS SESSION 018

experiments completed  
2,841

candidate circuits found  
31

interesting results  
17

high priority findings  
4

currently running  
EXP 2842

Astra could surface something like:

OBSERVATION

A group of 23 neurons repeatedly appears between visual motion pathways and multiple locomotion outputs.

observed across  
89 experiments

confidence  
76%

recommended action  
run targeted lesion study

The user can click:

OPEN

REPLAY

TEST AGAIN

CHALLENGE

---

# Autonomous Research Loop

Astra's autonomous loop could look like:

OBSERVE CONNECTOME  
↓  
SEARCH STRUCTURE  
↓  
NOTICE PATTERN  
↓  
FORM HYPOTHESIS  
↓  
DESIGN EXPERIMENT  
↓  
RUN EXPERIMENT  
↓  
ANALYZE RESULT  
↓  
UPDATE MEMORY  
↓  
CREATE FOLLOW-UP  
↓  
REPEAT

This is one of the central ideas behind Eloq.

The connectome becomes an environment Astra can continuously research.

---

# Research Memory

Astra should maintain memory of previous experiments.

Memory could contain:

successful approaches

failed hypotheses

important neurons

interesting circuits

unexpected experiment results

previous interventions

repeated structural patterns

unresolved questions

Example:

MEMORY

CIRCUIT 281

Observed in 34 previous experiments.

Frequently connects visual activity to multiple downstream locomotion regions.

Targeted lesion testing remains incomplete.

The longer Astra operates inside Eloq, the more context it accumulates about the specific connectome.

---

# Provenance

Eloq should make it obvious where information comes from.

Every piece of information should belong to one of several categories.

DATA

Directly imported from the connectome dataset.

ANNOTATION

Provided by researchers or dataset maintainers.

INFERENCE

Interpretation generated by Astra or Eloq.

SIMULATION

Result generated by the Eloq simulation engine.

HYPOTHESIS

A proposed explanation that has not been experimentally confirmed.

The UI should make these distinctions visible.

Eloq should never blur real biological data with simulated results.

---

# Immutable Source Data

The original connectome is always read-only.

Experiments use branches.

Example:

MAIN  
│  
├── EXP 001  
├── EXP 002  
├── EXP 003  
│  
└── mutation visual pathway  
      │  
      ├── EXP 004  
      ├── EXP 005  
      └── EXP 006

MAIN always represents the imported biological dataset.

Experimental branches contain simulated changes.

The user can reset any sandbox instantly.

---

# Compare Experiments

Experiments should be directly comparable.

Example:

EXP 428  
VS  
EXP 431

Compare:

activated neurons

shared neurons

unique neurons

motor regions reached

activation strength

signal latency

pathway divergence

Astra observations

Differences can be highlighted directly inside the 3D environment.

---

# Compare Connectomes

Eloq should eventually support multiple connectomes.

Users could compare:

CONNECTOME A

CONNECTOME B

Potential analysis:

shared structures

different connections

different regions

different circuit topology

unique pathways

highly divergent areas

Astra can investigate structural differences automatically.

Example:

find the biggest differences between these two connectomes

Instead of producing a generic answer, Astra generates graph queries and returns grounded comparisons.

---

# Digital Organism

A long-term direction for Eloq is connecting the neural simulation to a simulated organism.

Two main views:

CONNECTOME

BODY

CONNECTOME shows neural activity.

BODY shows a simulated fruit fly.

The simulated environment could contain:

light

movement

objects

obstacles

food

odor sources

terrain

other flies

Sensory events become connectome input.

Example:

light appears on the left  
↓  
visual neurons activate  
↓  
signals propagate  
↓  
candidate motor pathway activates  
↓  
simulated body moves

The user can watch:

SENSORY INPUT  
+  
NEURAL ACTIVITY  
+  
BEHAVIOR

at the same time.

---

# Search

Eloq should support powerful search across:

neuron IDs

regions

cell types

annotations

circuits

experiments

hypotheses

bookmarks

Astra can translate natural language into structured graph operations.

Example:

find neurons between visual input and wing motor output

becomes a graph query.

---

# Command Palette

Eloq should include a fast command palette.

CMD K

or:

CTRL K

Commands:

Find neuron

Find circuit

Trace upstream

Trace downstream

Find path

Create circuit lens

Run experiment

Stimulate selection

Disable selection

Compare experiments

Ask Astra

Open dataset

Create sandbox

Reset sandbox

---

# Simulation Models

The simulation engine should evolve over time.

The first version does not need to claim full biological realism.

Possible levels:

LEVEL 1

Graph propagation

Simple signal movement through the graph.

LEVEL 2

Weighted propagation

Connections influence activation strength.

LEVEL 3

Temporal dynamics

Adds timing, decay and inhibition.

LEVEL 4

Advanced neural models

More biologically detailed simulation systems.

Every experiment records exactly which model produced its results.

---

# Scaling

Connectome datasets can become massive.

Eloq should not attempt to render everything simultaneously.

Use progressive loading.

LOD 0

major regions

LOD 1

large bundles

LOD 2

circuits

LOD 3

individual neurons

LOD 4

individual connections

Only relevant data should be streamed to the client.

Potential rendering technology:

WebGL

WebGPU

GPU instancing

GPU particle systems

React Three Fiber

Three.js

Web Workers

---

# Architecture

Suggested Eloq architecture:

ELOQ  
│  
├── INTERFACE  
│  
├── CONNECTOME ENGINE  
│  
├── GRAPH DATABASE  
│  
├── SIMULATION ENGINE  
│  
├── EXPERIMENT ENGINE  
│  
├── ASTRA  
│  
├── RESEARCH MEMORY  
│  
└── DATASET STORAGE

---

# Frontend

Potential stack:

Next.js

React

TypeScript

Three.js

React Three Fiber

WebGL

WebGPU

Web Workers

WebSockets

The frontend handles:

3D rendering

camera controls

selection

timeline

experiment interface

Astra panel

circuit visualization

activity visualization

---

# Graph Engine

The graph layer handles:

neuron indexing

synapse indexing

graph traversal

pathfinding

upstream search

downstream search

subgraph extraction

region lookup

circuit clustering

alternative path search

Potential technologies:

Neo4j

Memgraph

PostgreSQL graph extensions

or a custom optimized graph engine

---

# Simulation Engine

The simulation service handles:

signal propagation

activation state

timing

inhibition

connection weighting

experiment state

random seeds

replay data

The simulation service must remain separate from Astra.

Astra requests simulations.

It does not fabricate them.

---

# Suggested Repository Structure

eloq/  
│  
├── apps/  
│   ├── web/  
│   └── api/  
│  
├── packages/  
│   ├── connectome/  
│   ├── renderer/  
│   ├── graph/  
│   ├── simulation/  
│   ├── experiments/  
│   ├── astra-tools/  
│   ├── memory/  
│   ├── provenance/  
│   └── shared/  
│  
├── services/  
│   ├── graph/  
│   ├── simulation/  
│   └── astra/  
│  
├── datasets/  
│  
├── experiments/  
│  
├── docs/  
│  
├── tests/  
│  
└── scripts/

---

# Design Language

Eloq should feel like a research instrument.

Not a SaaS dashboard.

Not a generic AI wrapper.

The interface should use:

white backgrounds

thin borders

small technical typography

monospace labels

dense information

large viewport

minimal navigation

small controls

lots of negative space

Avoid:

glassmorphism

giant gradients

huge cards

fake sci-fi interfaces

generic AI chat layouts

unnecessary animation

The neural structures themselves provide the visual complexity.

The interface around them should stay quiet.

---

# Key Principles

REAL DATA FIRST

Every biological structure must come from the underlying dataset.

NO FAKE ACTIVITY

Visible neural activity should correspond to simulation state.

ASTRA DOES NOT INVENT GRAPH RESULTS

Graph operations are performed by tools.

SOURCE DATA IS IMMUTABLE

All modifications happen in sandboxes.

SIMULATION IS NOT BIOLOGICAL PROOF

Results remain clearly labeled.

EVERY EXPERIMENT IS REPLAYABLE

Nothing important disappears.

UNCERTAINTY IS VISIBLE

Hypotheses have evidence and confidence.

THE CONNECTOME IS THE PRODUCT

Chat is secondary.

---

# Inspiration

Eloq was inspired by Google's recent connectomics work and the broader effort to map complete nervous systems at extremely high resolution.

Seeing increasingly detailed connectome datasets creates a new software problem.

We are beginning to have neural graphs so large that humans cannot realistically inspect every relationship manually.

At the same time, models like Astra can increasingly operate complex software environments, reason across large tasks and use structured tools.

Eloq explores what happens when these two things meet.

CONNECTOMICS  
+  
3D COMPUTING  
+  
GRAPH SYSTEMS  
+  
SIMULATION  
+  
ASTRA

The result is an environment where an AI agent can actually work inside a biological wiring map.

---

# Roadmap

## Phase 01

connectome importer

basic 3D renderer

region browser

neuron selection

neuron inspector

synapse inspector

graph search

basic Astra integration

## Phase 02

circuit lens

upstream tracing

downstream tracing

pathfinder

experiment system

basic signal propagation

activity timeline

## Phase 03

Neural Surgery

sandbox branches

experiment comparison

hypothesis engine

research memory

provenance system

## Phase 04

Discover Mode

autonomous Astra experiments

experiment queue

large scale circuit search

alternative route discovery

automated follow-up experiments

## Phase 05

multi-connectome support

connectome comparison

advanced simulations

distributed simulation workers

digital organism

---

# Long-Term Vision

Fruit fly connectomes are the starting point.

The system should eventually support many biological nervous systems as datasets improve.

Possible future environments include:

worm

fly

mouse

other organisms

larger future connectomes

The core interface does not need to change.

Different datasets simply become different neural worlds Astra can investigate.

---

# The End Goal

The long-term Eloq experience should feel something like this:

USER

figure out what might make this fly turn

Astra starts working.

searching visual regions

finding candidate pathways

tracing downstream connections

isolating 184 neurons

creating hypothesis

running EXP 1842

running lesion variation

running alternative path search

comparing outputs

The connectome begins lighting up.

The user watches signals move across the 3D nervous system.

Astra notices that removing one cluster dramatically changes downstream activity.

It creates another experiment.

Then another.

Then another.

Eventually Eloq returns:

HYPOTHESIS 31

Candidate orientation circuit identified.

supporting experiments  
28

contradicting experiments  
4

candidate neurons  
23

confidence  
78%

OPEN CIRCUIT

The user clicks it.

The camera flies directly into those 23 neurons.

Every experiment can be replayed.

Every pathway can be challenged.

Every hypothesis can be tested again.

Every Astra action can be inspected.

---

# Project Statement

Eloq is an Astra-powered research environment for executable connectomics.

It turns biological neural wiring into an interactive 3D laboratory where humans and autonomous agents can search circuits, trace pathways, simulate activity, perform virtual interventions, build hypotheses and continuously investigate the structure of nervous systems.

The goal is not to make a prettier connectome viewer.

The goal is to give the connectome an autonomous researcher.

And let that researcher live inside it.

---

## Status

Experimental.

Early development.

Built on Astra.

Inspired by modern connectomics research.

---

## License

MIT
