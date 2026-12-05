#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140604490_0 s_140001440_32

struct s_140604490_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[252];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140604490_32) == 280, "");

struct s_140001440_32;

int32_t sub_140604490(struct s_140604490_0 *a1);
int8_t sub_1406044c0(uint32_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
