#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141168770_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141168770_0) == 60, "");

struct s_141168770_0;

extern uint64_t g_149dc6240;

uint64_t sub_141168770(struct s_141168770_0 *a1);

#ifdef __cplusplus
}
#endif
