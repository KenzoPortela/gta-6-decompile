#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d5d2d0_0 s_1400016d0_33
#define s_141d5d2d0_34 s_14006a130_0

struct s_141d5d2d0_32 {
    uint8_t _pad_0x0[952];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[6];
    uint8_t f0x3c2_8;
    uint8_t _pad_0x3c3[653];
    uint64_t f0x650_64;
    uint64_t f0x658_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d5d2d0_32) == 1632, "");
struct s_141d5d2d0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d5d2d0_33) == 32, "");

struct s_1400016d0_33;

int32_t sub_141d5d2d0(struct s_141d5d2d0_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
