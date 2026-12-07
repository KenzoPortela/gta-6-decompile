#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14202cc50_32 s_1400016d0_33
#define s_14202cc50_0 s_1409121f0_0
#define s_14202cc50_36 s_1409121f0_32
#define s_14202cc50_34 s_140088aa0_34
#define s_14202cc50_35 s_140101490_33

struct s_14202cc50_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14202cc50_33) == 2352, "");

struct s_1409121f0_0;

uint128_t sub_14202cc50(struct s_14202cc50_0 *a1);

#ifdef __cplusplus
}
#endif
