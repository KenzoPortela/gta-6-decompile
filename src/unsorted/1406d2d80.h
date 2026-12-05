#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406d2d80_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[1];
            uint8_t f0x19_8;
            uint8_t _pad_0x1a[7];
            uint8_t f0x21_8;
            uint8_t _pad_0x22[206];
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint64_t f0x108_64;
            uint8_t f0x110_8;
            uint8_t _pad_0x111[3];
            uint32_t f0x114_32;
            uint8_t _pad_0x118[8];
            uint64_t f0x120_64;
            uint8_t _pad_0x128[80];
            uint32_t f0x178_32;
            uint8_t _pad_0x17c[4];
            uint8_t f0x180_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[379];
            uint32_t f0x17b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d2d80_0) == 385, "");

struct s_1406d2d80_0;

void *sub_1406d2d80(struct s_1406d2d80_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
