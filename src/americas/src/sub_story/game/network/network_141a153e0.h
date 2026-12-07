#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a153e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint8_t _pad_0x8[24];
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[4];
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[64];
            uint32_t f0x84_32;
            uint64_t f0x88_64;
            uint64_t f0x90_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint64_t f0x3c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a153e0_0) == 152, "");

struct s_141a153e0_0;

struct s_141a153e0_0 *sub_141a153e0(struct s_141a153e0_0 *a1);

#ifdef __cplusplus
}
#endif
