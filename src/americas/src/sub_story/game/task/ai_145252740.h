#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145252740_32 s_1400016d0_33
#define s_145252740_33 s_1400016d0_33
#define s_145252740_0 s_140091d00_1
#define s_145252740_35 s_14100fb40_0

struct s_145252740_34 {
    uint8_t _pad_0x0[2200];
    union { uint32_t f0x898_32; float f0x898_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145252740_34) == 2204, "");

struct s_140091d00_1;

int8_t sub_145252740(struct s_145252740_0 *a1);

#ifdef __cplusplus
}
#endif
