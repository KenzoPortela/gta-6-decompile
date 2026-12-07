#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14205d970_33 s_14002ca80_1
#define s_144e258f0_0 s_1400016d0_33

struct s_14205d970_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[64];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205d970_0) == 88, "");
#define s_14205d970_32 class_146208640

struct s_14205d970_0;
struct s_1400016d0_33;

int8_t sub_14205d970(struct s_14205d970_0 *a1, struct s_144e258f0_0 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
