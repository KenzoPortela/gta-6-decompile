#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402eaf70_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[634];
    uint8_t f0x34e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eaf70_0) == 847, "");

struct s_1402eaf70_0;

int32_t sub_1402eaf70(struct s_1402eaf70_0 *a1);

#ifdef __cplusplus
}
#endif
