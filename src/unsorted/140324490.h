#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140324490_32 s_140001550_32
#define s_140324490_33 s_140003a10_33
#define s_140324490_34 s_1401ebae0_34

struct s_140324490_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140324490_0) == 72, "");

struct s_140324490_0;

void sub_140324490(struct s_140324490_0 *a1);

#ifdef __cplusplus
}
#endif
