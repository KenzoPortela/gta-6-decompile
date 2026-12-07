#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14339dde0_16 s_140070be0_32
#define s_14339dde0_32 s_140070be0_32

struct s_14339dde0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14339dde0_0) == 85, "");

struct s_14339dde0_0;

void sub_14339dde0(struct s_14339dde0_0 *a1);

#ifdef __cplusplus
}
#endif
