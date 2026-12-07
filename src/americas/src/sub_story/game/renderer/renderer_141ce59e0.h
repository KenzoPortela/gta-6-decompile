#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ce59e0_32 s_14000a5e0_32

struct s_141ce59e0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[64];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[88];
            uint32_t f0xcc_32;
            uint8_t _pad_0xd0[56];
            uint32_t f0x108_32;
            union { uint32_t f0x10c_32; float f0x10c_f32; };
            union { uint32_t f0x110_32; float f0x110_f32; };
            uint8_t f0x114_8;
            uint8_t _pad_0x115[3];
            uint16_t f0x118_16;
            uint8_t _pad_0x11a[2];
            uint32_t f0x11c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[43];
            uint8_t f0x2b_8;
            uint8_t _pad1_0x2c[236];
            uint32_t f0x118_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ce59e0_0) == 288, "");

struct s_141ce59e0_0;

uint64_t sub_141ce59e0(struct s_141ce59e0_0 *a1);

#ifdef __cplusplus
}
#endif
