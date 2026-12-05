#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411ccaf0_0 s_1401774e0_36

struct s_1411ccaf0_32 {
    uint8_t _pad_0x0[940];
    uint8_t f0x3ac_8;
    uint8_t _pad_0x3ad[1283];
    uint64_t f0x8b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ccaf0_32) == 2232, "");

struct s_1401774e0_36;

int8_t sub_1411ccaf0(struct s_1411ccaf0_0 *a1);

#ifdef __cplusplus
}
#endif
