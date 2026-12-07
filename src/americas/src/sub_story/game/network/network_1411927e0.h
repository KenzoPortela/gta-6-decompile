#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411927e0_32 s_1400778c0_32
#define s_1411927e0_34 s_14016e410_2

struct s_1411927e0_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[24];
            uint8_t f0x28_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411927e0_33) == 41, "");

void sub_1411927e0(uint64_t a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
