#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1411dd010_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[4];
            uint32_t f0x24_32;
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dd010_0) == 48, "");

struct s_1411dd010_0;

void sub_1411dd010(struct s_1411dd010_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
