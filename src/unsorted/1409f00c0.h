#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409f00c0_32 s_140060330_0
#define s_1409f00c0_0 s_140346ea0_0

struct s_1409f00c0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f00c0_33) == 24, "");

struct s_140346ea0_0;

void sub_1409f00c0(struct s_1409f00c0_0 *a1, int32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
