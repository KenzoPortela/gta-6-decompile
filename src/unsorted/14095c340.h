#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14095c340_32 s_1401947f0_0
#define s_14095c340_33 s_1401a26c0_32
#define s_14095c340_34 s_14001b020_1
#define s_14095c340_35 s_1405e8a60_32

struct s_14095c340_0 {
    uint8_t _pad_0x0[196];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[56];
    uint8_t f0x100_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c340_0) == 257, "");

struct s_14095c340_0;

void sub_14095c340(struct s_14095c340_0 *a1);

#ifdef __cplusplus
}
#endif
