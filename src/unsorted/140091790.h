#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144db7bf0_0 s_143649be0_2

struct s_140091790_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140091790_0) == 48, "");

struct s_140091790_0;
struct s_143649be0_2;

extern uint8_t g_148d3ba20[];
extern uint8_t g_148d3ba22[];
extern uint8_t g_14ab5cdc4[];

void sub_140091790(struct s_140091790_0 *a1, void *a2, uint16_t a3, struct s_144db7bf0_0 *a4);

#ifdef __cplusplus
}
#endif
