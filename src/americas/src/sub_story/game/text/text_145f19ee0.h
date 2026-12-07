#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f19ee0_0 s_140285ff0_33

struct s_145f19ee0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[80];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[23];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f19ee0_1) == 160, "");

struct s_140285ff0_33;
struct s_145f19ee0_1;

void sub_145f19ee0(struct s_145f19ee0_0 *a1, struct s_145f19ee0_1 *a2);

#ifdef __cplusplus
}
#endif
