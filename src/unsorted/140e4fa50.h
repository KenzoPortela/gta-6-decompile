#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140e4fa50_0 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[36];
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t f0xcc_8;
    uint8_t _pad_0xcd[1];
    uint8_t f0xce_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4fa50_0) == 207, "");

struct s_140e4fa50_0;

uint64_t sub_140e4fa50(struct s_140e4fa50_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
