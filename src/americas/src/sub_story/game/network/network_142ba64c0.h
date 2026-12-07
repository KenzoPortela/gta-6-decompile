#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ba64c0_34 s_1404e19d0_0
#define s_142ba64c0_1 s_1421264b0_0
#define s_142ba64c0_33 s_14003d350_38

struct s_142ba64c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba64c0_0) == 40, "");
struct s_142ba64c0_32 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[16];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[228];
    uint8_t f0x1f0_8;
    uint8_t _pad_0x1f1[1];
    uint8_t f0x1f2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba64c0_32) == 499, "");

struct s_142ba64c0_0;
struct s_1421264b0_0;

uint64_t sub_142ba64c0(struct s_142ba64c0_0 *a1, struct s_142ba64c0_1 *a2);

#ifdef __cplusplus
}
#endif
