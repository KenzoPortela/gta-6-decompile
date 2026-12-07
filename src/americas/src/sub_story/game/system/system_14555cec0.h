#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14555cec0_33 s_1400016d0_33
#define s_14555cec0_32 s_1452cbb00_45
#define s_14555cec0_34 s_140467af0_32
#define s_14555cec0_35 s_1401f7500_71

struct s_14555cec0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555cec0_0) == 32, "");

struct s_14555cec0_0;

int32_t sub_14555cec0(struct s_14555cec0_0 *a1);

#ifdef __cplusplus
}
#endif
