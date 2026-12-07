#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14054b930_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[1];
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054b930_32) == 34, "");

extern uint32_t g_147efe944;
extern uint64_t g_147efe948;
extern uint32_t g_147eff09c;
extern uint32_t g_147eff0a0;
extern uint8_t g_147eff0a4[];
extern uint64_t g_147eff120;

uint64_t sub_14054b920(uint32_t a1);
uint64_t sub_14054b930(uint32_t a1);

#ifdef __cplusplus
}
#endif
