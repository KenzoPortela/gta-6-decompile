#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141563be0_0 s_1400016d0_33
#define s_141563be0_35 s_14002ca80_1
#define s_141563be0_33 s_14006ba10_33

struct s_141563be0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[184];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[40];
    uint8_t f0xec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563be0_32) == 237, "");
#define s_141563be0_34 class_146208640

struct s_1400016d0_33;

void sub_141563be0(struct s_141563be0_0 *a1);

#ifdef __cplusplus
}
#endif
