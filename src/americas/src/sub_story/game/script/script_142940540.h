#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142940540_32 s_1416aa870_32

struct s_142940540_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[16];
            uint64_t f0x54_64;
            uint8_t f0x5c_8;
            uint8_t f0x5d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142940540_0) == 94, "");

struct s_142940540_0;

void sub_142940540(struct s_142940540_0 *a1);

#ifdef __cplusplus
}
#endif
