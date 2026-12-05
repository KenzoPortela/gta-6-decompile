#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140260450_1 s_1400095e0_35

struct s_140260450_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140260450_32) == 48, "");

struct s_1400095e0_35;

extern uint8_t g_14763b950;
extern uint64_t g_14763b958;
extern uint16_t g_14763b960;

int8_t sub_140260450(uint64_t a1, struct s_140260450_1 *a2);

#ifdef __cplusplus
}
#endif
