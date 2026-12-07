#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a56ba0_32 s_1408e6660_32

struct s_143a56ba0_0 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[948];
    uint64_t f0x488_64;
    uint8_t _pad_0x490[8];
    uint64_t f0x498_64;
    uint8_t _pad_0x4a0[1233];
    uint8_t f0x971_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a56ba0_0) == 2418, "");

struct s_143a56ba0_0;

int8_t sub_143a56ba0(struct s_143a56ba0_0 *a1);

#ifdef __cplusplus
}
#endif
