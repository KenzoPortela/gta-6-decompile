#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14050eaa0_1 s_14050e160_0

struct s_14050e160_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[8];
            uint32_t f0x24_32;
            uint8_t _pad_0x28[13];
            uint8_t f0x35_8;
            uint8_t _pad_0x36[2];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t _pad_0x48[8];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050e160_0) == 88, "");

struct s_14050e160_0;
struct s_14050e160_0;

uint64_t sub_14050e160(struct s_14050e160_0 *a1);
uint64_t sub_14050e180(struct s_14050eaa0_1 *a1);

#ifdef __cplusplus
}
#endif
