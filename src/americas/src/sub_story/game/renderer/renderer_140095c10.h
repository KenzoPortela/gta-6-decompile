#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140095c10_32 s_140073030_34

struct s_140095c10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[448];
    uint32_t f0x1d0_32;
    uint64_t f0x1d4_64;
    uint8_t f0x1dc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140095c10_0) == 477, "");
struct s_140095c10_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[134];
    uint8_t f0x9e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140095c10_1) == 159, "");

struct s_140095c10_0;
struct s_140095c10_1;

struct s_140095c10_0 *sub_140095c10(struct s_140095c10_0 *a1, struct s_140095c10_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
