#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404708e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[56];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[860];
    uint8_t f0x3b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404708e0_0) == 945, "");

struct s_1404708e0_0;

extern uint64_t g_1476471c8;
extern uint8_t g_1476471d0[];
extern uint32_t g_147bb7e38;

void sub_1404708e0(struct s_1404708e0_0 *a1);
int8_t sub_140470960(uint32_t a1);
int8_t sub_1404709b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
