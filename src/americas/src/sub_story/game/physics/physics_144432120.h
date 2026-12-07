#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144432120_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[72];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144432120_0) == 113, "");

struct s_144432120_0;

extern const uint8_t g_146622b80[];

uint64_t sub_144432120(struct s_144432120_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
