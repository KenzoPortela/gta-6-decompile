#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e29dd0_0 s_1400016d0_33
#define s_144e29dd0_32 s_140019720_34

struct s_144e29dd0_33 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[115];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e29dd0_33) == 176, "");

struct s_1400016d0_33;

int8_t sub_144e29dd0(struct s_144e29dd0_0 *a1);

#ifdef __cplusplus
}
#endif
