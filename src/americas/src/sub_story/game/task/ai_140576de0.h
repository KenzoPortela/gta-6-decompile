#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140576e10_32 s_140001440_32
#define s_140576e10_33 s_140082570_33
#define s_140576e10_36 s_140001440_32

struct s_140576e10_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1496];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140576e10_34) == 1528, "");
struct s_140576e10_35 {
    uint8_t _pad_0x0[57];
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[1598];
    uint32_t f0x678_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140576e10_35) == 1660, "");

struct class_1464cb930;

int32_t sub_140576e10(uint32_t a1);

#ifdef __cplusplus
}
#endif
