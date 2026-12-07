#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14593f940_0 s_141694e30_59
#define s_14593f940_33 s_1400027a0_34

struct s_14593f940_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14593f940_32) == 160, "");

struct s_141694e30_59;

int32_t sub_14593f940(struct s_14593f940_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
