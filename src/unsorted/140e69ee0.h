#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e69ee0_0 s_1406d1780_3
#define s_140e69ee0_33 s_14000b0e0_35

struct s_140e69ee0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t f0x2a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e69ee0_32) == 43, "");

struct s_1406d1780_3;

void sub_140e69ee0(struct s_140e69ee0_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
