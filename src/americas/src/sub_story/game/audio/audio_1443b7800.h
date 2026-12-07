#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443b7800_32 s_1400044d0_16

struct s_1443b7800_0 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
    uint8_t _pad_0x150[16];
    uint32_t f0x160_32;
    uint16_t f0x164_16;
    uint16_t f0x166_16;
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[84];
    union { uint32_t f0x1c0_32; float f0x1c0_f32; };
    uint32_t f0x1c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b7800_0) == 456, "");

struct s_1443b7800_0;

void sub_1443b7800(struct s_1443b7800_0 *a1);

#ifdef __cplusplus
}
#endif
