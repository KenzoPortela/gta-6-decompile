#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ef63d0_1 s_1400ffa50_34
#define s_144ef63d0_32 s_140001440_32

struct s_144ef63d0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ef63d0_0) == 40, "");

struct s_144ef63d0_0;
struct s_1400ffa50_34;

struct s_144ef63d0_0 *sub_144ef63d0(struct s_144ef63d0_0 *a1, struct s_144ef63d0_1 *a2);

#ifdef __cplusplus
}
#endif
