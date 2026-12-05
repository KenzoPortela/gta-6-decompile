#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140738030_33 s_1401457e0_32
#define s_140c24aa0_0 s_1400016d0_33

struct s_140738030_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140738030_32) == 104, "");

struct s_1400016d0_33;

int8_t sub_140738030(struct s_140c24aa0_0 *a1);

#ifdef __cplusplus
}
#endif
