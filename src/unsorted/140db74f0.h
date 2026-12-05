#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140db7500_0 s_14034c280_0

struct s_140db7500_1 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[2344];
    uint32_t f0x9b8_32;
    uint32_t f0x9bc_32;
    uint64_t f0x9c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db7500_1) == 2504, "");
struct s_140db7500_16 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[63];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db7500_16) == 88, "");

struct s_14034c280_0;
struct s_140db7500_1;
struct s_140db7500_16;

void sub_140db74f0(struct s_140db7500_0 *a1, struct s_140db7500_1 *a2);
struct s_140db7500_16 *sub_140db7500(struct s_140db7500_0 *a1, struct s_140db7500_1 *a2);

#ifdef __cplusplus
}
#endif
