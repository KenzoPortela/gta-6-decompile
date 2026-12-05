#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b024a0_0 s_140001440_32

struct s_140b024a0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b024a0_32) == 24, "");
struct s_140b024a0_33 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[698];
    uint32_t f0x2cc_32;
    uint8_t _pad_0x2d0[1332];
    uint8_t f0x804_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b024a0_33) == 2053, "");

struct s_140001440_32;

int32_t sub_140b024a0(struct s_140b024a0_0 *a1);

#ifdef __cplusplus
}
#endif
