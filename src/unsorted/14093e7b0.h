#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14093e7b0_1 s_1400016d0_33
#define s_14093e7b0_33 s_14036edb0_36

struct s_14093e7b0_32 {
    uint8_t _pad_0x0[5904];
    uint64_t f0x1710_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093e7b0_32) == 5912, "");
struct s_14093e7b0_34 {
    uint8_t _pad_0x0[464];
    uint32_t f0x1d0_32;
    uint8_t _pad_0x1d4[108];
    uint32_t f0x240_32;
    uint8_t _pad_0x244[674];
    uint8_t f0x4e6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093e7b0_34) == 1255, "");

struct s_1400016d0_33;

int32_t sub_14093e7b0(uint8_t a1, struct s_14093e7b0_1 *a2);

#ifdef __cplusplus
}
#endif
