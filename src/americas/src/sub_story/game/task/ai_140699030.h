#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406990c0_16 s_14041fc70_0
#define s_1406990c0_32 s_14041fc70_0
#define s_140699030_32 s_1400095a0_32

struct s_140699030_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140699030_0) == 32, "");
struct s_140699030_1 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[2];
    uint16_t f0x14_16;
    uint8_t _pad_0x16[2];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[19];
    uint8_t f0x2d_8;
    uint8_t _pad_0x2e[10];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140699030_1) == 64, "");
struct s_1406990c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406990c0_0) == 32, "");
struct s_140699130_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140699130_0) == 24, "");
struct s_140699130_32 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140699130_32) == 24, "");

struct s_140699030_0;
struct s_140699030_1;
struct s_1406990c0_0;
struct s_140699130_0;

void sub_140699030(struct s_140699030_0 *a1, struct s_140699030_1 *a2);
void sub_1406990c0(struct s_1406990c0_0 *a1, uint32_t a2);
void sub_140699130(struct s_140699130_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
