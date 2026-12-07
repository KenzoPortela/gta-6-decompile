#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b5d010_0 s_140450a80_32
#define s_141b5d010_1 s_14000e2a0_37
#define s_141b5d010_2 s_1418a9900_0
#define s_141b5d010_32 s_140014c20_0

struct s_141b5cfe0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b5cfe0_0) == 16, "");
struct s_141b5cfe0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b5cfe0_32) == 24, "");

struct s_1406b19e0_16;
struct s_141b5cfe0_0;
struct s_140450a80_32;
struct s_14000e2a0_37;
struct s_1418a9900_0;

struct s_1406b19e0_16 *sub_141b5cfe0(struct s_141b5cfe0_0 *a1);
struct s_1406b19e0_16 *sub_141b5d010(struct s_141b5d010_0 *a1, struct s_141b5d010_1 *a2, struct s_141b5d010_2 *a3);

#ifdef __cplusplus
}
#endif
