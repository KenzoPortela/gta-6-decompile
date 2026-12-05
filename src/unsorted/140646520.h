#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140646520_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140646520_0) == 26, "");
struct s_140646520_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[6408];
    uint32_t f0x1910_32;
    uint32_t f0x1914_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140646520_1) == 6424, "");
struct s_140646520_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[4];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140646520_32) == 184, "");

struct s_140646520_0;
struct s_140646520_1;

int8_t sub_140646520(struct s_140646520_0 *a1, struct s_140646520_1 *a2);

#ifdef __cplusplus
}
#endif
