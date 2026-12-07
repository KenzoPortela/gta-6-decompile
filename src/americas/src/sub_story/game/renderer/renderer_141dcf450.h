#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dcf450_0 s_1400016d0_33
#define s_141dcf450_34 s_14002ca80_1

struct s_141dcf450_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[184];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[40];
    uint8_t f0xec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dcf450_33) == 237, "");
#define s_141dcf450_32 class_146208640

struct s_1400016d0_33;

void sub_141dcf450(struct s_141dcf450_0 *a1);

#ifdef __cplusplus
}
#endif
