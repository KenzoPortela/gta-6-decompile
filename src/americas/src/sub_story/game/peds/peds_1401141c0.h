#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401141c0_0 {
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[4];
    uint64_t f0x1e8_64;
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[4];
    uint64_t f0x1f8_64;
    uint8_t _pad_0x200[71];
    uint8_t f0x247_8;
    uint8_t f0x248_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401141c0_0) == 585, "");

struct s_1401141c0_0;

extern uint64_t g_14a945300;

int32_t sub_1401141c0(struct s_1401141c0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
