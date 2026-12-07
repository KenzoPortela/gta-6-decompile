#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145936620_32 s_14000b830_32
#define s_145936620_34 s_140755c60_0

struct s_145936620_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145936620_33) == 26, "");

int32_t sub_145936620(uint32_t a1);

#ifdef __cplusplus
}
#endif
