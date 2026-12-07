#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14116f0d0_32 s_140003340_34

struct s_14116f0a0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[9];
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116f0a0_0) == 30, "");

struct s_14116f0a0_0;

extern uint64_t g_147bd0b78;
extern uint16_t g_147bd0b80;

void sub_14116f0a0(struct s_14116f0a0_0 *a1, uint32_t a2);
void sub_14116f0d0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
