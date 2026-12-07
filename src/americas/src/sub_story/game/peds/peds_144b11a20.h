#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b11a20_0 s_140001440_32
#define s_144b11a20_32 s_1405a9ef0_35
#define s_144b11a20_34 s_1400d0d50_35

struct s_144b11a20_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b11a20_33) == 2352, "");

struct s_140001440_32;

float sub_144b11a20(struct s_144b11a20_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
