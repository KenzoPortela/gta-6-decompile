#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141090a90_32 {
    uint8_t _pad_0x0[260];
    union { uint32_t f0x104_32; float f0x104_f32; };
    uint8_t _pad_0x108[76];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141090a90_32) == 341, "");

#define s_1452206a0_0 class_146396a60
struct class_146396a60;

uint128_t sub_141090a90(void *a1, struct s_1452206a0_0 *a2);

#ifdef __cplusplus
}
#endif
