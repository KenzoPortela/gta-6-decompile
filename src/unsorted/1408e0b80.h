#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1408e0b80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[647];
            uint32_t f0x2a8_32;
            union { uint32_t f0x2ac_32; float f0x2ac_f32; };
            union { uint32_t f0x2b0_32; float f0x2b0_f32; };
            union { uint32_t f0x2b4_32; float f0x2b4_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e0b80_0) == 696, "");
struct s_1408e0b80_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e0b80_32) == 24, "");
struct s_1408e0b80_33 {
    uint8_t _pad_0x0[208];
    uint8_t f0xd0_8;
    uint8_t f0xd1_8;
    uint8_t f0xd2_8;
    uint8_t _pad_0xd3[29];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[4];
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e0b80_33) == 272, "");

struct s_1408e0b80_0;

extern uint32_t g_14a955174;

void sub_1408e0b80(struct s_1408e0b80_0 *a1);

#ifdef __cplusplus
}
#endif
