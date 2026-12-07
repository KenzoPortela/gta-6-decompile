#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145eb4d90_32 s_140003fc0_36

struct s_145eb4d90_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[2];
            uint8_t f0x16_8;
            uint64_t f0x17_64;
            uint8_t _pad_0x1f[5];
            uint64_t f0x24_64;
            uint8_t _pad_0x2c[12];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[40];
            uint32_t f0x68_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[30];
            uint32_t f0x1e_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eb4d90_0) == 108, "");

struct s_145eb4d90_0;

void sub_145eb4d90(struct s_145eb4d90_0 *a1);

#ifdef __cplusplus
}
#endif
