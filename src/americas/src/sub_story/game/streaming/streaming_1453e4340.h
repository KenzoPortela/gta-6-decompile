#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453e4340_0 s_141cb32d0_0
#define s_1453e4340_32 s_14251b510_1
#define s_1453e4340_33 s_1400095a0_32
#define s_1453e4340_35 s_14003d350_38
#define s_1453e4340_36 s_1400019e0_34

struct s_1453e4340_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453e4340_34) == 341, "");

struct s_141cb32d0_0;

void sub_1453e4340(struct s_1453e4340_0 *a1);

#ifdef __cplusplus
}
#endif
