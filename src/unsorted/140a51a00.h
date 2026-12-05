#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a51a00_32 s_1400019e0_34

struct s_140a51a00_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint64_t f0x10_64;
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[88];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[336];
            uint32_t f0x1e4_32;
            uint8_t _pad_0x1e8[36];
            uint32_t f0x20c_32;
            uint8_t _pad_0x210[36];
            uint32_t f0x234_32;
            uint8_t _pad_0x238[36];
            uint32_t f0x25c_32;
            uint8_t _pad_0x260[36];
            uint32_t f0x284_32;
            uint8_t _pad_0x288[36];
            uint32_t f0x2ac_32;
            uint8_t _pad_0x2b0[36];
            uint32_t f0x2d4_32;
            uint8_t _pad_0x2d8[36];
            uint32_t f0x2fc_32;
            uint8_t _pad_0x300[128];
            uint32_t f0x380_32;
            uint8_t _pad_0x384[76];
            uint8_t f0x3d0_8;
            uint8_t _pad_0x3d1[111];
            uint32_t f0x440_32;
            uint32_t f0x444_32;
            uint64_t f0x448_64;
            uint8_t f0x450_8;
            uint8_t f0x451_8;
            uint8_t _pad_0x452[2];
            uint32_t f0x454_32;
            uint32_t f0x458_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad1_0x18[16];
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[1040];
            uint64_t f0x440_64;
            uint8_t _pad1_0x448[12];
            uint64_t f0x454_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a51a00_0) == 1116, "");

struct s_140a51a00_0;

int32_t sub_140a51a00(struct s_140a51a00_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
