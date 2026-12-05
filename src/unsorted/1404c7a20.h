#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404c7a20_1 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[12];
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c7a20_1) == 113, "");
struct s_1404c7a20_32 {
    uint8_t _pad_0x0[156];
    uint64_t f0x9c_64;
    uint8_t _pad_0xa4[12];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[44];
    uint8_t f0xe4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c7a20_32) == 229, "");

struct class_146681da0;
struct s_1404c7a20_1;


#ifdef __cplusplus
}
#endif
