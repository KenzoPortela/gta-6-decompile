#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14335b5f0_32 s_140070be0_32

struct s_14335b5f0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[96];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14335b5f0_0) == 137, "");

struct s_14335b5f0_0;

extern v256_t g_1478b1fc0;
extern uint8_t g_1499a80c0[];

void sub_14335b3d0(void *a1);
void sub_14335b5f0(struct s_14335b5f0_0 *a1);

#ifdef __cplusplus
}
#endif
