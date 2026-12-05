#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dd4860_0 s_140008a30_3

struct s_1400603b0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint16_t f0x1c_16;
            uint16_t f0x1e_16;
            uint8_t _pad_0x20[2];
            uint16_t f0x22_16;
            uint16_t f0x24_16;
            uint8_t f0x26_8;
            uint8_t f0x27_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400603b0_0) == 40, "");
struct s_1400603b0_32 {
    uint8_t _pad_0x0[58];
    uint16_t f0x3a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400603b0_32) == 60, "");

struct s_1400603b0_0;
struct s_140008a30_3;

void sub_1400603b0(struct s_1400603b0_0 *a1, struct s_144dd4860_0 *a2);

#ifdef __cplusplus
}
#endif
