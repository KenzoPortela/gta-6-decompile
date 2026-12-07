#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b61ad0_32 s_140034e90_1

struct s_141b61ad0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint64_t f0x14_64;
            uint8_t _pad_0x1c[20];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[68];
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint64_t f0x88_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[6];
            uint64_t f0x6_64;
            uint8_t _pad1_0xe[10];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b61ad0_0) == 144, "");

struct s_141b61ad0_0;

extern uint32_t g_149e43dc0;

void sub_141b61ad0(struct s_141b61ad0_0 *a1);

#ifdef __cplusplus
}
#endif
