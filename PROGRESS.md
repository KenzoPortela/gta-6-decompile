# Progress

```
Covered: 380845/441667 functions (86.23%), exact: 124865, avg similarity: 60.98%
Source tree: 27 files in original paths, 206523 at guessed paths, 0 in unsorted/, 807 names confirmed, 340 inferred
Since last: rescore with the 40-round repair loop is 3/4 done; c++ repairs pushed
Decompiler: repair loop sees every clang error per round, keeps partial repairs, undoes double function pointer casts
Blocked: nothing
Next: finish the rescore, rerun failing files, then tune every function below 100%
```

Target: `executable/game_scarlett_master.exe`, built with clang 19.1.7 (RSG-LLVM 0.0.105, GDK April 2026 Update 5) and lld.
Toolchain here: upstream LLVM 19.1.7, `clang --target=x86_64-pc-windows-msvc -std=gnu17 -Os -march=znver2 -ffunction-sections`.
Scores: normalized instruction similarity with relocations masked (`tools/fdc/diff.py`); `tools/report` prints them per function.

## Goal checklist

| Requirement | Status |
|---|---|
| `executable/` and `*.exe` ignored, binary never committed | done |
| fast-decomp vendored as a subtree, built, run on the whole exe | done |
| Original compiler and flags identified, candidates compared | done: clang 19.1.7 (RSG-LLVM 0.0.105) from `.xbld`; GDK April 2026 Update 5 props confirm `-march=znver2` and `/fp:fast`; upstream LLVM 19.1.7 chosen; `-Os` beat `-O2`, `-ffast-math` scored lower, `-fno-inline-functions` scored higher for whole files |
| Per-function diff tool and `tools/report` | done |
| Source traces mined into `tools/symbols/` with confirmed/inferred marks | done: RTTI, imports, exports, paths, `.CRT$XCU` initializers, library matches, and Xbox services source paths from the PC library's debug info (`xsapi_map.tsv`) |
| Original folder structure and file names | partial: 27 files at recovered paths, 206523 at paths guessed from strings, imports, classes and neighbours (`tools/symbols/places.tsv`), 0 in `unsorted/` |
| Translation units recovered from `.text` layout | partial: runs joined by calls, shared data and the `.CRT$XCU` initializer table; runs that share an Xbox services source file are merged; still over-split |
| Original names and naming conventions | partial: RTTI, import and library names used; placeholder names do not follow the original conventions yet |
| C vs C++, classes, templates, header layout | partial: 61858 C++ files; methods of recovered classes are member functions declared inside their class (`tools/cpp.py`), C++ casts repaired from clang diagnostics (`tools/cppfix.py`); templates not recovered yet |
| Every function compiles | 86.23% |
| Every function below 100% tuned, leftovers logged as toolchain-caused | in progress: 0 of 316802 tuned (0 until no move improves, 0 could not be tuned alone), total gain 0 points; accepted edits: none yet |
| Work order: leaves, then library code, then outward through the call graph | the tuner orders files by call-graph layer: leaves, then library matches, then outward |
| Recurring decompiler errors fixed with regression tests in separate commits | ongoing, see changelog |

## Sections

|  | functions | compiling | coverage | exact | avg similarity | avg (compiling) |
|---|---|---|---|---|---|---|
| .text | 441667 | 380845 | 86.23% | 124865 | 60.98% | 70.72% |

## Subsystems

|  | functions | compiling | coverage | exact | avg similarity | avg (compiling) |
|---|---|---|---|---|---|---|
| game | 342742 | 290234 | 84.68% | 87679 | 58.11% | 68.62% |
| game-virtual | 98346 | 90033 | 91.55% | 36911 | 70.94% | 77.49% |
| crt | 230 | 230 | 100.00% | 205 | 92.58% | 92.58% |
| xbox-services | 186 | 185 | 99.46% | 11 | 30.98% | 31.15% |
| std | 163 | 163 | 100.00% | 59 | 63.64% | 63.64% |

## Score distribution

| bucket | functions |
|---|---|
|   0-9% | 3250 |
|  10-19% | 11542 |
|  20-29% | 22604 |
|  30-39% | 29988 |
|  40-49% | 33931 |
|  50-59% | 34755 |
|  60-69% | 40008 |
|  70-79% | 32834 |
|  80-89% | 26587 |
|  90-99% | 20402 |
| 100-109% | 79 |
| exact | 124865 |
| not compiling | 60822 |

## Not compiling yet

| compile error (normalized) | functions |
|---|---|
| too many arguments to function call, expected 3, have 4 | 130 |
| expected 'X' for function-style cast or type construction | 21 |
| too many arguments to function call, expected single argument 'X', have 2 arguments | 14 |
| returning 'X' from a function with incompatible result type 'X' (aka 'X') | 8 |
| unexpected type name 'X': expected expression | 1 |
| cannot cast from type 'X' to pointer type 'X' | 1 |
| returning 'X' from a function with incompatible result type 'X' | 1 |
| invalid operands to binary expression ('X' and 'X') | 1 |

## Decompiler changelog

- fa24b91a99 2026-12-03 fast-decomp: settle class fields below a derived region into the base, give vptr to non-polymorphic derived classes, skip empty overlays
- 5a3198ac60 2026-12-03 fast-decomp: make 256 and 512-bit values vector types and print their constants with v256 and v512
- 2250877b30 2026-12-03 fast-decomp: read the vtable pointer through vt instead of a field at its offset
- 709c2917f6 2026-12-03 fast-decomp: print loads through a segment base plus a constant as segment loads and give the base its value
- b52d5b946b 2026-12-03 fast-decomp: lift prefetches as intrinsics and define every x86 intrinsic the text names in the prelude
- 251ba1a6e4 2026-12-04 fast-decomp: remove comments from earlier changes
- 7760c2da8f 2026-12-04 fast-decomp: define lane helpers with clang vector builtins on x86-64
- 5c4b0943b2 2026-12-04 fast-decomp: mark aligned vector loads and stores and print aligned types for them
- 8784c722c2 2026-12-04 fast-decomp: keep shuffles of scalars that are used as whole vectors
- d6b4f0a561 2026-12-04 fast-decomp: return one register on win64 and prefer the integer one when both are computed
- 70bc94e4f7 2026-12-04 fast-decomp: declare the clobbered upper halves of ymm registers
- ced65179aa 2026-12-04 fast-decomp: let class layouts read offset 0 as a field beside the vtable pointer
- 1bced59b3c 2026-12-04 fast-decomp: always inline prelude helpers
- d8d5e9d56e 2026-12-04 fast-decomp: merge ordered float compare pairs and size vector constants by value
- ff36c30418 2026-12-04 fast-decomp: only treat a lone import jump as an import thunk
- 6d2a408996 2026-12-05 fast-decomp: read float math import results by their bits in vector operations
- 4cc816897a 2026-12-05 fast-decomp: declare the 192 and 256 bit quadword concatenations
- 43d5a6841c 2026-12-05 fast-decomp: give unprototyped function types variadic parameters under c++
- 7ebd4d6ed4 2026-12-05 fast-decomp: make tail calls compile under c++ and add a pointer conversion helper for c++ repairs
- f23f5598b8 2026-12-05 fast-decomp: widen tail call values to the register type so narrow results compile under c++
- 9313c738f3 2026-12-05 fast-decomp: add --thunk-calls so calls of jump thunks name the thunk the machine code calls
- 4c76011b08 2026-12-05 fast-decomp: add --escaped-objects so a frame address that escapes makes one object of what the callee may reach
- 6728d3427b 2026-12-05 fast-decomp: lift vector sign masks to movemask intrinsics that compile back to one instruction
- facd6d374e 2026-12-05 fast-decomp: tail calls pass register sets through and c++ register lists convert each value
- ad4e2da88e 2026-12-05 fast-decomp: keep the original tail call evaluation order and pass register sets through unchanged
- 31eec042cc 2026-12-05 fast-decomp: pass the registers a call sets after its callee's parameters with --trailing-args
- abf62dbdd1 2026-12-05 fast-decomp: compute pure values where the machine code does with --keep-order
- e5269b1d30 2026-12-05 fast-decomp: keep argument registers at tail calls with --trailing-args and test a forwarding callee
- 8ccf783141 2026-12-05 fast-decomp: drop the comments added with the recompile options
- 30b8dc73c6 2026-12-05 fast-decomp: hold values with --keep-order only across calls, not stores
- 7bedc5144c 2026-12-05 fast-decomp: skip trailing argument registers the code already used for other work
- 952357bbc1 2026-12-05 fast-decomp: print locked read-modify-writes and memory exchanges as atomic operations
- 3d9f5d0f35 2026-12-05 fast-decomp: give untyped calls read in their low bits a narrow return type
- 0a1a7d668e 2026-12-05 fast-decomp: keep a returned first argument as the result for clang code
- afc617348d 2026-12-06 fast-decomp: add --branch-hints to mark branches laid out of line as unlikely
- 25961e75ca 2026-12-06 fast-decomp: add class records that name a class by its vtable address

## Toolchain-caused differences

What stays different after tuning. The original build used Rockstar's clang fork and, judging by block layout, profile-guided optimization; upstream clang 19.1.7 without the profile lays out blocks and allocates registers differently. Branch hints (`__builtin_expect`) recover part of the layout.

Not measured yet.

## Deferred functions

Every function that does not compile or is below 100% is deferred until the tuning pass reaches it. `tools/report --per-function build/per_function.tsv` lists them with scores.
