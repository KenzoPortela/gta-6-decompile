#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f3da30_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[244];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3da30_0) == 376, "");
struct s_144f3da30_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[40];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3da30_1) == 130, "");
struct s_144f3da30_2 {
    uint8_t _pad_0x0[3140];
    uint32_t f0xc44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3da30_2) == 3144, "");

struct s_144f3da30_0;
struct s_144f3da30_1;
struct s_144f3da30_2;

void sub_144f3d9c0(struct s_144f3da30_0 *a1, struct s_144f3da30_1 *a2, struct s_144f3da30_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_144f3da30(struct s_144f3da30_0 *a1, struct s_144f3da30_1 *a2, struct s_144f3da30_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
