#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140341340_0 s_1400016d0_33
#define s_140341340_32 s_14002fc40_0

struct s_140341340_1 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[12];
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint8_t _pad_0x24[24];
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[3];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint8_t f0x50_8;
            uint8_t _pad_0x51[339];
            uint32_t f0x1a4_32;
            uint8_t _pad_0x1a8[600];
            uint64_t f0x400_64;
            uint8_t _pad_0x408[12];
            uint32_t f0x414_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[44];
            uint32_t f0x3c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140341340_1) == 1048, "");

struct s_1400016d0_33;
struct s_140341340_1;

void sub_140341340(struct s_140341340_0 *a1, struct s_140341340_1 *a2);

#ifdef __cplusplus
}
#endif
