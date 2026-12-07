#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140898160_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint8_t f0x20_8;
            uint8_t _pad_0x21[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint16_t f0x20_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898160_0) == 34, "");
struct s_140898160_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898160_1) == 33, "");

struct s_140898160_0;
struct s_140898160_1;

uint64_t sub_140898150(struct s_140898160_0 *a1, struct s_140898160_1 *a2);
uint64_t sub_140898160(struct s_140898160_0 *a1, struct s_140898160_1 *a2);

#ifdef __cplusplus
}
#endif
