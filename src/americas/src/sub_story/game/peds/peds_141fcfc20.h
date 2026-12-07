#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fcfc20_32 s_140014c60_34
#define s_141fcfc20_33 s_140001440_32
#define s_141fcfc20_34 s_140c60510_32

struct s_141fcfc20_2 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[78];
    uint8_t f0x96_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fcfc20_2) == 151, "");

struct s_141fcfc20_2;

int32_t sub_141fcfc20(uint64_t a1, uint64_t a2, struct s_141fcfc20_2 *a3);

#ifdef __cplusplus
}
#endif
