#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14079d9d0_0 s_140001440_32
#define s_14079d9d0_33 s_140001440_32

struct s_14079d9d0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079d9d0_32) == 24, "");

struct s_1406024f0_0;
struct s_140001440_32;

extern uint8_t g_14929a464;

uint64_t sub_14079d9b0(uint64_t a1);
struct s_1406024f0_0 *sub_14079d9d0(struct s_14079d9d0_0 *a1);

#ifdef __cplusplus
}
#endif
