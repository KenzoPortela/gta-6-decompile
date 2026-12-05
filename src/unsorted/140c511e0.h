#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c511e0_0 s_1403aedc0_0
#define s_140c511e0_33 s_140003fc0_36
#define s_140c511e0_34 s_140003fc0_36

struct s_140c511e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c511e0_32) == 32, "");

struct s_1403aedc0_0;

void sub_140c511e0(struct s_140c511e0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
