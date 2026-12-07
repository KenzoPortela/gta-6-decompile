#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437a02e0_0 s_14136cf30_0
#define s_1437a02e0_1 s_140b866c0_0

struct s_1437a0300_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[6];
            uint16_t f0x10_16;
            uint8_t _pad_0x12[226];
            uint32_t f0xf4_32;
            uint8_t _pad_0xf8[20];
            uint32_t f0x10c_32;
            uint64_t f0x110_64;
            uint8_t _pad_0x118[80];
            uint32_t f0x168_32;
            uint8_t _pad_0x16c[4];
            uint8_t f0x170_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[363];
            uint32_t f0x16b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437a0300_0) == 369, "");

struct s_14136cf30_0;
struct s_140b866c0_0;
struct s_1437a0300_0;

void sub_1437a02d0(void *a1);
void sub_1437a02e0(struct s_1437a02e0_0 *a1, struct s_1437a02e0_1 *a2);
void sub_1437a0300(struct s_1437a0300_0 *a1);

#ifdef __cplusplus
}
#endif
