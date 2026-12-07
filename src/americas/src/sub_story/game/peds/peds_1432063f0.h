#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432063f0_0 s_1400016d0_33
#define s_1432063f0_32 s_14000bb80_34
#define s_1432063f0_33 s_1400dd220_37
#define s_1432063f0_34 s_140001830_35
#define s_1432063f0_35 s_14003aff0_32
#define s_1432063f0_37 s_1400ca9a0_35

struct s_1432063f0_36 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432063f0_36) == 2352, "");

struct s_1400016d0_33;

int32_t sub_1432063f0(struct s_1432063f0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
