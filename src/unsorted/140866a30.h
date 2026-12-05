#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140866a30_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[144];
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint64_t f0xa8_64;
            uint8_t _pad_0xb0[16];
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint64_t f0xc8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[160];
            uint64_t f0xa0_64;
            uint8_t _pad1_0xa8[24];
            uint64_t f0xc0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866a30_0) == 208, "");

struct s_140866a30_0;

void sub_140866a30(struct s_140866a30_0 *a1);

#ifdef __cplusplus
}
#endif
