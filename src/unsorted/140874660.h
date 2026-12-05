#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140874660_32 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874660_32) == 16, "");

extern uint8_t g_14a9d60a0[];
extern uint8_t g_14a9d60a8[];

int32_t sub_140874660(uint32_t a1, uint8_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
