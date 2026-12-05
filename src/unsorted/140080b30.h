#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140080b30_32 s_140001440_32
#define s_140080b30_34 s_14000b830_32

struct s_140080b30_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140080b30_33) == 49, "");
#define s_140080b30_0 class_1462ea990

#define s_140080b30_0 class_1462ea990
struct class_1462ea990;

int32_t sub_140080b30(struct s_140080b30_0 *a1);

#ifdef __cplusplus
}
#endif
