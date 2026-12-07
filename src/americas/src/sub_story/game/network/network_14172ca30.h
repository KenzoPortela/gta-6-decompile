#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415c6360_2 s_1414d6b20_32
#define s_144e6e530_1 s_1400704c0_1

struct s_14172ca30_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172ca30_1) == 16, "");

struct s_1414d6b20_32;
struct s_14172ca30_1;
struct s_1400704c0_1;

uint64_t sub_14172ca30(struct s_144e6e530_1 *a1, struct s_14172ca30_1 *a2, uint32_t a3, struct s_1415c6360_2 *a4);

#ifdef __cplusplus
}
#endif
