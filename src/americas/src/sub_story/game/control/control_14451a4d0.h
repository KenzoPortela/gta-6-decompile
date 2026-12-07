#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14451a4d0_32 s_1423625b0_2
#define s_14451a4d0_0 s_140007b80_0

struct s_14451a4d0_33 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14451a4d0_33) == 72, "");

struct s_140007b80_0;

void sub_14451a4d0(struct s_14451a4d0_0 *a1);

#ifdef __cplusplus
}
#endif
