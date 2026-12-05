#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14015d1b0_0 s_140151590_0

struct s_14015d1b0_2 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[384];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[4];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015d1b0_2) == 472, "");
#define s_14015d1b0_32 class_146628a10

struct s_140151590_0;
struct s_14015d1b0_2;

extern uint64_t g_1499ab7a8;

uint64_t sub_14015d1b0(struct s_14015d1b0_0 *a1, uint32_t a2, struct s_14015d1b0_2 *a3);

#ifdef __cplusplus
}
#endif
