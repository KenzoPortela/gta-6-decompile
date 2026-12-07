#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1435e7ac0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435e7ac0_0) == 40, "");
struct s_1435e7ac0_32 {
    uint8_t _pad_0x0[45];
    uint8_t f0x2d_8;
    uint8_t _pad_0x2e[55];
    uint8_t f0x65_8;
    uint8_t _pad_0x66[10];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435e7ac0_32) == 116, "");

struct s_1435e7ac0_0;

int8_t sub_1435e7ac0(struct s_1435e7ac0_0 *a1);

#ifdef __cplusplus
}
#endif
