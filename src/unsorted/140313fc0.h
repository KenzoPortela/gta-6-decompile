#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140313fc0_32 s_14000b830_32
#define s_140313fc0_33 s_14000b830_32
#define s_140313fc0_34 s_14000b830_32
#define s_140313fc0_35 s_14000b830_32

struct s_140313fc0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140313fc0_0) == 56, "");

struct s_140313fc0_0;

extern uint64_t g_1478f5e00;
extern uint64_t g_1478f5eb0;
extern uint8_t g_1479fb000[];

void sub_140313fc0(struct s_140313fc0_0 *a1, uint64_t a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
