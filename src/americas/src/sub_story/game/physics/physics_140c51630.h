#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c51630_0 s_140007b80_0
#define s_140c51630_33 s_140004850_16
#define s_140c51630_34 s_14000b830_32

struct s_140c51630_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c51630_32) == 40, "");

struct s_140007b80_0;

uint64_t sub_140c51630(struct s_140c51630_0 *a1);

#ifdef __cplusplus
}
#endif
