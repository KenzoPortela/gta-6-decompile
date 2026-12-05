#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14044d9e0_0 s_140004ce0_1
#define s_14044d9e0_32 s_1400095a0_32

struct s_14044d9e0_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044d9e0_33) == 341, "");

struct s_140004ce0_1;

void sub_14044d9e0(struct s_14044d9e0_0 *a1);

#ifdef __cplusplus
}
#endif
