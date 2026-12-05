#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f6b6e0_33 s_1405951c0_32
#define s_140f6b730_0 s_140bdbaf0_0

struct s_140f6b6e0_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b6e0_2) == 24, "");
struct s_140f6b6e0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b6e0_32) == 48, "");

struct s_140f6b6e0_2;
struct s_140bdbaf0_0;

void sub_140f6b6e0(struct s_140f6b730_0 *a1, void *a2, struct s_140f6b6e0_2 *a3);

#ifdef __cplusplus
}
#endif
