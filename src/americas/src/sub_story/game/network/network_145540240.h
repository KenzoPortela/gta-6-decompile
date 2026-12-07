#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145540240_0 s_1400016d0_33
#define s_145540240_34 s_140337170_32
#define s_145540240_32 s_140001550_32
#define s_145540240_33 s_140054df0_33
#define s_145540240_35 s_140002320_36

struct s_145540240_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145540240_36) == 44, "");

struct s_1400016d0_33;

int32_t sub_145540240(struct s_145540240_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
