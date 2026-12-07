#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142145860_1 s_140001440_32
#define s_142145860_32 s_140082570_33
#define s_142145860_33 s_1401a8fa0_41
#define s_1402a6520_1 s_14007c4d0_32

struct s_142145860_34 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[2164];
    uint32_t f0x948_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142145860_34) == 2380, "");

struct s_14007c4d0_32;
struct s_140001440_32;

void sub_142145860(struct s_1402a6520_1 *a1, struct s_142145860_1 *a2);

#ifdef __cplusplus
}
#endif
