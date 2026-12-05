#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14036aec0_1 s_1400016d0_33

struct s_14036aec0_32 {
    uint8_t _pad_0x0[952];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[10];
    uint8_t f0x3c6_8;
    uint8_t _pad_0x3c7[649];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036aec0_32) == 1624, "");
struct s_14036aec0_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1652];
    uint64_t f0x748_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036aec0_33) == 1872, "");

struct s_1400016d0_33;

void sub_14036aec0(uint64_t a1, struct s_14036aec0_1 *a2);

#ifdef __cplusplus
}
#endif
