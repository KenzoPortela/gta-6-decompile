#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408bcf50_32 s_1400016d0_33
#define s_1408bcf50_34 s_140003340_34
#define s_1408bcf50_35 s_1400095a0_32

struct s_1408bcf50_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            union { uint32_t f0x60_32; float f0x60_f32; };
            uint8_t _pad_0x64[12];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[20];
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[112];
            uint32_t f0x110_32;
            uint8_t _pad_0x114[220];
            uint32_t f0x1f0_32;
            uint8_t _pad_0x1f4[112];
            uint8_t f0x264_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
            uint64_t f0x78_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bcf50_0) == 613, "");
struct s_1408bcf50_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bcf50_33) == 112, "");

struct s_1408bcf50_0;

int8_t sub_1408bcf50(struct s_1408bcf50_0 *a1);

#ifdef __cplusplus
}
#endif
