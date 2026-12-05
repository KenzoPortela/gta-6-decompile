#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140674c70_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[8];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint8_t _pad_0x58[4];
            uint32_t f0x5c_32;
            uint64_t f0x60_64;
            uint8_t _pad_0x68[4];
            uint32_t f0x6c_32;
            uint64_t f0x70_64;
            uint8_t _pad_0x78[4];
            uint32_t f0x7c_32;
            uint64_t f0x80_64;
            uint8_t _pad_0x88[136];
            uint32_t f0x110_32;
            uint8_t _pad_0x114[20];
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            uint32_t f0x130_32;
            uint32_t f0x134_32;
            uint32_t f0x138_32;
            uint32_t f0x13c_32;
            uint8_t f0x140_8;
            uint8_t f0x141_8;
            uint8_t f0x142_8;
            uint8_t f0x143_8;
            uint8_t f0x144_8;
            uint8_t f0x145_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint16_t f0x18_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140674c70_0) == 326, "");
#define s_140674c70_32 class_1463b81e0

struct s_140674c70_0;

int32_t sub_140674c70(struct s_140674c70_0 *a1);

#ifdef __cplusplus
}
#endif
