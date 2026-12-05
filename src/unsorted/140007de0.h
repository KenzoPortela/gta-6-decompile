#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14006e3d0_0 s_140003fc0_0

struct s_140007de0_32 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140007de0_32) == 100, "");

struct s_140003fc0_0;

extern uint32_t g_14789bb3c;
extern uint8_t g_14789bb40[];
extern uint8_t g_14789bb60[];
extern uint8_t g_14789bb6a[];
extern uint8_t g_14789bb80[];

void sub_140007de0(void *a1, void *a2, void *a3, struct s_14006e3d0_0 *a4);

#ifdef __cplusplus
}
#endif
