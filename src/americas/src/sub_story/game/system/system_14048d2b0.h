#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14048d2c0_0 {
    uint8_t _pad_0x0[1280];
    uint32_t f0x500_32;
    uint8_t _pad_0x504[1324];
    uint32_t f0xa30_32;
    uint8_t f0xa34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048d2c0_0) == 2613, "");

struct s_14048d2c0_0;

uint128_t sub_14048d2b0(void *a1);
uint128_t sub_14048d2c0(struct s_14048d2c0_0 *a1);

#ifdef __cplusplus
}
#endif
