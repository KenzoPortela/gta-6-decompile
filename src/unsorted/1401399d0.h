#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401399d0_16 s_14006fa80_16
#define s_1401399d0_32 s_140001550_32
#define s_1401399d0_33 s_140003a10_33
#define s_1401399d0_35 s_14006fa80_16

struct s_1401399d0_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401399d0_34) == 4784, "");

struct s_14006fa80_16;

extern uint8_t g_149c3d7e4;

struct s_1401399d0_16 *sub_1401399d0(void);

#ifdef __cplusplus
}
#endif
