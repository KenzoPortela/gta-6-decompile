#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142298d40_33 s_14004d0b0_0

struct s_142298d40_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142298d40_32) == 64, "");
struct s_142298d40_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[108];
    uint16_t f0x74_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142298d40_34) == 118, "");

int32_t sub_142298d40(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
