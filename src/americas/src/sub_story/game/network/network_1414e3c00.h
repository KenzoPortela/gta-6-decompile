#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414e3c00_0 s_14096a6c0_0
#define s_1414e3c00_32 s_1414e3c00_16

struct s_1414e3c00_16 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[104];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[124];
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint32_t f0x100_32;
            uint8_t _pad_0x104[4];
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint64_t f0x110_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[232];
            uint64_t f0xe8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3c00_16) == 280, "");

struct s_14096a6c0_0;

void sub_1414e3c00(struct s_1414e3c00_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
