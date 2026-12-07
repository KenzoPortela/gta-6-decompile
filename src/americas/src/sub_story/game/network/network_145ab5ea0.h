#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ab5ea0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint16_t f0x17_16;
    uint16_t f0x19_16;
    uint16_t f0x1b_16;
    uint16_t f0x1d_16;
    uint16_t f0x1f_16;
    uint16_t f0x21_16;
    uint16_t f0x23_16;
    uint16_t f0x25_16;
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ab5ea0_0) == 40, "");
struct s_145ab5ea0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ab5ea0_1) == 32, "");

struct s_145ab5ea0_0;
struct s_145ab5ea0_1;

struct s_145ab5ea0_0 *sub_145ab5ea0(struct s_145ab5ea0_0 *a1, struct s_145ab5ea0_1 *a2);

#ifdef __cplusplus
}
#endif
