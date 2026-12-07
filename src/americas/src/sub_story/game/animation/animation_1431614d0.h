#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431614d0_0 s_140014c20_0
#define s_1431614d0_34 s_14005bce0_47

struct s_1431614d0_32 {
    uint8_t _pad_0x0[73];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[2670];
    uint64_t f0xab8_64;
    uint8_t _pad_0xac0[868];
    uint8_t f0xe24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431614d0_32) == 3621, "");
struct s_1431614d0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[304];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431614d0_33) == 328, "");

struct s_140014c20_0;

extern uint8_t g_149f15eb4[];

void *sub_1431614d0(struct s_1431614d0_0 *a1);

#ifdef __cplusplus
}
#endif
