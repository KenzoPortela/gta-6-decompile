#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140787840_1 s_1400542f0_0
#define s_1451acd40_0 s_14012ea30_0

struct s_140787840_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140787840_0) == 120, "");

struct s_140787840_0;
struct s_1400542f0_0;
struct s_14012ea30_0;

void sub_1407876e0(struct s_140787840_0 *a1);
void sub_140787740(struct s_1451acd40_0 *a1);
void sub_140787790(struct s_1451acd40_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
void sub_1407877e0(struct s_1451acd40_0 *a1);
void sub_140787840(struct s_140787840_0 *a1, struct s_140787840_1 *a2);

#ifdef __cplusplus
}
#endif
