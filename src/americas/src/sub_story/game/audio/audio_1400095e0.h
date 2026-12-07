#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400095e0_0 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[110840];
    uint32_t f0x1b1a0_32;
    uint8_t _pad_0x1b1a4[8];
    uint32_t f0x1b1ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400095e0_0) == 111024, "");
struct s_1400095e0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400095e0_32) == 16, "");
struct s_1400095e0_33 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400095e0_33) == 32, "");
struct s_1400095e0_34 {
    uint8_t _pad_0x0[74389];
    uint8_t f0x12295_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400095e0_34) == 74390, "");
struct s_1400095e0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400095e0_35) == 40, "");

struct s_1400095e0_0;

uint64_t sub_1400095e0(struct s_1400095e0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
