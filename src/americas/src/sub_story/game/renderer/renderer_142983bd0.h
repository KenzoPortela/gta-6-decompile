#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142983bd0_0 s_140095400_0
#define s_142983bd0_33 s_14011ab90_32

struct s_142983bd0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142983bd0_32) == 48, "");

struct s_140095400_0;

int8_t sub_142983bd0(struct s_142983bd0_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
