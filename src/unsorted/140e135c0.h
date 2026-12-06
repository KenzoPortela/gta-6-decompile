#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e135e0_0 s_1408b9590_0
#define s_140e135e0_32 s_140144f40_34

struct s_140e135e0_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e135e0_33) == 12, "");

struct s_1408b9590_0;

extern uint8_t g_148fe6be0[];

void sub_140e135c0(uint32_t a1);
uint64_t sub_140e135e0(struct s_140e135e0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
