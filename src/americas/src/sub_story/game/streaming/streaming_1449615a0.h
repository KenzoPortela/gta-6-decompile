#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449615a0_1 s_1400705e0_33

struct s_1449615a0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449615a0_0) == 32, "");
struct s_1449615c0_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449615c0_16) == 32, "");
struct s_1449615c0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449615c0_32) == 12, "");

struct s_1449615a0_0;
struct s_1400705e0_33;
struct s_1449615c0_16;

void sub_1449615a0(struct s_1449615a0_0 *a1, struct s_1449615a0_1 *a2, uint32_t a3);
struct s_1449615c0_16 *sub_1449615c0(void *a1);

#ifdef __cplusplus
}
#endif
