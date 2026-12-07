#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141e0d870_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint64_t f0x1_64;
            uint8_t _pad_0x9[7];
            uint8_t f0x10_8;
            uint64_t f0x11_64;
            uint8_t _pad_0x19[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[8];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e0d870_0) == 32, "");

struct s_141e0d870_0;

void sub_141e0d870(struct s_141e0d870_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
