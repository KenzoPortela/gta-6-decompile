#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140d69cf0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d69cf0_0) == 52, "");

struct s_140d69cf0_0;

uint64_t sub_140d69cf0(struct s_140d69cf0_0 *a1);
uint64_t sub_140d69d10(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
