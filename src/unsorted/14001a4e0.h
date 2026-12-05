#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14001a4e0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[56];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[57352];
    uint8_t f0xe060_8;
    uint8_t _pad_0xe061[31];
    uint32_t f0xe080_32;
    uint32_t f0xe084_32;
    uint32_t f0xe088_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14001a4e0_0) == 57484, "");

struct s_14001a4e0_0;

extern uint8_t g_14a15dff0[];

int8_t sub_14001a4e0(struct s_14001a4e0_0 *a1);

#ifdef __cplusplus
}
#endif
