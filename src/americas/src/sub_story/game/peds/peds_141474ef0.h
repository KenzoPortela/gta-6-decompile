#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141474ef0_34 s_14006a390_1
#define s_141474ef0_35 s_14006a390_1
#define s_141474ef0_32 s_140001550_32
#define s_141474ef0_33 s_14000b0e0_35
#define s_141474ef0_36 s_140003a10_33
#define s_141474ef0_37 s_1400065c0_32
#define s_141474ef0_38 s_1400065c0_32
#define s_141474ef0_39 s_140003a10_33

struct s_141474ef0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141474ef0_1) == 32, "");
struct s_141474ef0_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[20];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            union { uint32_t f0x30_32; float f0x30_f32; };
            uint8_t _pad_0x34[28];
            uint8_t f0x50_8;
            uint8_t _pad_0x51[3];
            uint16_t f0x54_16;
            uint8_t _pad_0x56[2];
            uint8_t f0x58_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[84];
            uint32_t f0x54_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141474ef0_2) == 89, "");

struct s_141474ef0_1;
struct s_141474ef0_2;

extern const uint8_t g_14616bc88[];

int8_t sub_141474ef0(uint64_t a1, struct s_141474ef0_1 *a2, struct s_141474ef0_2 *a3);

#ifdef __cplusplus
}
#endif
