#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e8a0c0_1 s_140676570_33

struct s_145e8a0c0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[24];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[80];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e8a0c0_0) == 153, "");
struct s_145e8a0c0_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e8a0c0_32) == 56, "");

struct s_145e8a0c0_0;
struct s_140676570_33;

int32_t sub_145e8a0c0(struct s_145e8a0c0_0 *a1, struct s_145e8a0c0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
