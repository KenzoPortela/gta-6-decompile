# Progress

```
Covered: 413932/441667 functions (93.72%), exact: 131508, avg similarity: 64.35%
Source tree: 0 files in original paths, 0 in unsorted/, 782 names confirmed
Since last: committed native SIMD helpers, aligned loads and stores, scalar shuffle fix, report, symbol and TU tools; baseline full run finished
Decompiler: native vector helpers, aligned vector types, keep whole-vector shuffles of scalars
Blocked: nothing
Next: re-export with the new decompiler and rerun everything, then fix the top compile errors
```

Target: `executable/game_scarlett_master.exe`, built with clang 19.1.7 (RSG-LLVM 0.0.105, GDK April 2026 Update 5) and lld.
Toolchain here: upstream LLVM 19.1.7, `clang --target=x86_64-pc-windows-msvc -std=gnu17 -Os -march=znver2 -ffunction-sections`.
Scores: normalized instruction similarity with relocations masked (`tools/fdc/diff.py`); `tools/report` prints them per function.

## Sections

|  | functions | compiling | coverage | exact | avg similarity | avg (compiling) |
|---|---|---|---|---|---|---|
| .text | 441667 | 413932 | 93.72% | 131508 | 64.35% | 68.66% |

## Subsystems

|  | functions | compiling | coverage | exact | avg similarity | avg (compiling) |
|---|---|---|---|---|---|---|
| game | 342727 | 322307 | 94.04% | 91747 | 62.27% | 66.21% |
| game-virtual | 98346 | 91320 | 92.86% | 39711 | 71.87% | 77.40% |
| crt | 265 | 24 | 9.06% | 0 | 2.94% | 32.51% |
| std | 176 | 128 | 72.73% | 24 | 38.37% | 52.75% |
| xbox-services | 153 | 153 | 100.00% | 26 | 38.18% | 38.18% |

## Score distribution

| bucket | functions |
|---|---|
|   0-9% | 24638 |
|  10-19% | 14767 |
|  20-29% | 25968 |
|  30-39% | 23785 |
|  40-49% | 28617 |
|  50-59% | 29455 |
|  60-69% | 39187 |
|  70-79% | 32271 |
|  80-89% | 36688 |
|  90-99% | 26784 |
| 100-109% | 264 |
| exact | 131508 |
| not compiling | 27735 |

## Not compiling yet

| compile error (normalized) | functions |
|---|---|
| assigning to 'X' from incompatible type 'X' | 14812 |
| no member named 'X' in 'X' | 7416 |
| operand of type 'X' where arithmetic or pointer type is required | 2895 |
| assigning to 'X' (aka 'X') from incompatible type 'X' | 1180 |
| returning 'X' from a function with incompatible result type 'X' (aka 'X') | 325 |
| invalid operands to binary expression ('X' and 'X' (aka 'X')) | 205 |
| use of undeclared identifier 'X' | 189 |
| no member named 'X' in 'X'; did you mean 'X'? | 124 |
| invalid operands to binary expression ('X' (aka 'X') and 'X') | 82 |
| too many arguments to function call, expected 3, have 4 | 36 |
| too many arguments to function call, expected 2, have 3 | 30 |
| use of undeclared identifier 'X'; did you mean 'X'? | 24 |
| invalid operands to binary expression ('X' and 'X') | 21 |
| called object type 'X' (aka 'X') is not a function or function pointer | 20 |
| too many arguments to function call, expected 1, have 2 | 19 |
| initializing 'X' (aka 'X') with an expression of incompatible type 'X' | 15 |
| returning 'X' from a function with incompatible result type 'X' | 13 |
| too many arguments to function call, expected single argument 'X', have 2 arguments | 10 |
| too many arguments to function call, expected 4, have 5 | 6 |
| called object type 'X' is not a function or function pointer | 4 |

## Decompiler changelog

- fa24b91 2026-12-03 fast-decomp: settle class fields below a derived region into the base, give vptr to non-polymorphic derived classes, skip empty overlays
- 5a3198a 2026-12-03 fast-decomp: make 256 and 512-bit values vector types and print their constants with v256 and v512
- 2250877 2026-12-03 fast-decomp: read the vtable pointer through vt instead of a field at its offset
- 709c291 2026-12-03 fast-decomp: print loads through a segment base plus a constant as segment loads and give the base its value
- b52d5b9 2026-12-03 fast-decomp: lift prefetches as intrinsics and define every x86 intrinsic the text names in the prelude
- 251ba1a 2026-12-04 fast-decomp: remove comments from earlier changes
- 7760c2d 2026-12-04 fast-decomp: define lane helpers with clang vector builtins on x86-64
- 5c4b094 2026-12-04 fast-decomp: mark aligned vector loads and stores and print aligned types for them
- 8784c72 2026-12-04 fast-decomp: keep shuffles of scalars that are used as whole vectors

## Deferred functions

Every function that does not compile or is below 100% is deferred until the tuning pass reaches it. `tools/report --per-function build/per_function.tsv` lists them with scores.
