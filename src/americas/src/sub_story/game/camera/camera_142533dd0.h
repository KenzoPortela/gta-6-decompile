#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142533dd0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[148];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142533dd0_32) == 200, "");
#define s_142533dd0_0 class_1461fb5e0

struct class_1461fb5e0;

int32_t sub_142533dd0(struct class_1461fb5e0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
