#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404be3f0_32 s_1400019e0_34

struct s_1404be3f0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[80];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint64_t f0x68_64;
            uint8_t _pad_0x70[96];
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint64_t f0xd8_64;
            uint64_t f0xe0_64;
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint8_t _pad_0x108[16];
            uint32_t f0x118_32;
            uint32_t f0x11c_32;
            uint64_t f0x120_64;
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            uint64_t f0x130_64;
            uint64_t f0x138_64;
            uint32_t f0x140_32;
            union { uint32_t f0x144_32; float f0x144_f32; };
            uint32_t f0x148_32;
            union { uint32_t f0x14c_32; float f0x14c_f32; };
            uint8_t _pad_0x150[12];
            uint32_t f0x15c_32;
            uint8_t _pad_0x160[4];
            uint16_t f0x164_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[88];
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404be3f0_0) == 358, "");

struct s_1404be3f0_0;

void sub_1404be3f0(struct s_1404be3f0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
