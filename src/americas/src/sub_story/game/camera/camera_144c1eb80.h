#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c1eb80_0 s_140007b80_0

struct s_144c1eb80_32 {
    uint8_t _pad_0x0[52];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[123];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c1eb80_32) == 180, "");

struct s_140007b80_0;

int8_t sub_144c1eb80(struct s_144c1eb80_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
