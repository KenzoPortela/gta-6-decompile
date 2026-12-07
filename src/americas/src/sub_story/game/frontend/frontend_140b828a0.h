#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b828a0_34 s_1400065c0_32
#define s_140b828a0_35 s_14001b020_1

struct s_140b828a0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b828a0_0) == 16, "");
struct s_140b828a0_32 {
    uint8_t _pad_0x0[1128];
    uint64_t f0x468_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b828a0_32) == 1136, "");
struct s_140b828a0_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b828a0_33) == 24, "");

struct s_140b828a0_0;

void sub_140b828a0(struct s_140b828a0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
