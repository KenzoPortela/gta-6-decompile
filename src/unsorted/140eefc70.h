#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140eefc70_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eefc70_1) == 120, "");

struct s_140eefc70_1;

extern const uint8_t g_1466fdd28[];

int8_t sub_140eefc70(uint64_t a1, struct s_140eefc70_1 *a2, int32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
