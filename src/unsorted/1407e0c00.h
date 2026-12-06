#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1407e0c00_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[33];
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e0c00_0) == 58, "");

struct s_1407e0c00_0;

extern uint8_t g_146b08c68;

uint64_t sub_1407e0c00(struct s_1407e0c00_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
