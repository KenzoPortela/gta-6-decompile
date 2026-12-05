#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140938790_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140938790_1) == 48, "");

struct s_140938790_1;

extern const uint8_t g_14674eadc[];
extern uint64_t g_1475ddb90;
extern uint8_t g_1475e7c10;
extern uint8_t g_1475e7c14;

__regs_t sub_140938790(uint32_t a1, struct s_140938790_1 *a2);

#ifdef __cplusplus
}
#endif
