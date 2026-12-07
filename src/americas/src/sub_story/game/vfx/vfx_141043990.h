#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141043990_0 s_140095400_0

struct s_1410439b0_16 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410439b0_16) == 28, "");

struct s_140095400_0;
struct s_1410439b0_16;

extern const uint8_t g_1465549e0[];
extern uint8_t g_1498c4f78[];

struct s_1410439b0_16 *sub_141043990(struct s_141043990_0 *a1);
struct s_1410439b0_16 *sub_1410439b0(uint64_t a1);

#ifdef __cplusplus
}
#endif
