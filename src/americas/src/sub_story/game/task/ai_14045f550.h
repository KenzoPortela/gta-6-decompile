#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14045f560_0 s_1400016d0_33
#define s_14045f560_33 s_140001830_35
#define s_14045f560_34 s_140001550_33

struct s_14045f560_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[28];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045f560_32) == 133, "");

struct s_1400016d0_33;

int32_t sub_14045f550(struct s_14045f560_0 *a1);
int32_t sub_14045f560(struct s_14045f560_0 *a1);

#ifdef __cplusplus
}
#endif
