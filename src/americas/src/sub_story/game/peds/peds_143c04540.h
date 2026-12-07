#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c04540_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c04540_0) == 20, "");
struct s_143c04540_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[52];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint32_t f0x90_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c04540_32) == 148, "");

struct s_143c04540_0;

uint64_t sub_143c04540(struct s_143c04540_0 *a1);

#ifdef __cplusplus
}
#endif
