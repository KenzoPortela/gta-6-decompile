#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140263e90_0 s_1400016d0_33
#define s_140263e90_33 s_14007cb40_32
#define s_140263e90_34 s_140004850_16

struct s_140263e90_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140263e90_32) == 40, "");

struct s_1400016d0_33;

int32_t sub_140263e90(struct s_140263e90_0 *a1);

#ifdef __cplusplus
}
#endif
