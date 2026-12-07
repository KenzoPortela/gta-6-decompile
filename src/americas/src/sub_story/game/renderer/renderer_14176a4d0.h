#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14176a4d0_0 s_1400016d0_33
#define s_14176a4d0_33 s_140007b80_0
#define s_14176a4d0_34 s_140001440_32

struct s_14176a4d0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176a4d0_32) == 16, "");
struct s_14176a4d0_35 {
    uint8_t _pad_0x0[1917];
    uint8_t f0x77d_8;
    uint8_t _pad_0x77e[282];
    uint32_t f0x898_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176a4d0_35) == 2204, "");

struct s_1400016d0_33;

uint64_t sub_14176a4d0(struct s_14176a4d0_0 *a1);

#ifdef __cplusplus
}
#endif
