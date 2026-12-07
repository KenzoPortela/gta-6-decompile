#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ad06b0_1 s_14016be00_32

struct s_141ad06b0_0 {
    uint8_t _pad_0x0[126];
    uint8_t f0x7e_8;
    uint8_t _pad_0x7f[145];
    uint16_t f0x110_16;
    uint8_t _pad_0x112[1];
    uint8_t f0x113_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ad06b0_0) == 276, "");
struct s_141ad06b0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ad06b0_32) == 16, "");

struct s_141ad06b0_0;
struct s_14016be00_32;

int8_t sub_141ad06b0(struct s_141ad06b0_0 *a1, struct s_141ad06b0_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
