#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144838b90_35 s_140064f50_2
#define s_144838b90_37 s_144838b90_36
#define s_144daa8a0_0 s_1409f8970_34

struct s_144838b90_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144838b90_0) == 16, "");
struct s_144838b90_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint16_t f0x50_16;
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144838b90_32) == 84, "");
struct s_144838b90_33 {
    uint8_t _pad_0x0[178];
    uint16_t f0xb2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144838b90_33) == 180, "");
struct s_144838b90_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144838b90_34) == 44, "");
struct s_144838b90_36 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[10];
    uint16_t f0xb2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144838b90_36) == 180, "");

struct s_144838b90_0;
struct s_1409f8970_34;
struct s_144daa8a0_2;

void sub_144838b90(struct s_144838b90_0 *a1);
void sub_144838d20(struct s_144daa8a0_0 *a1, uint32_t a2, struct s_144daa8a0_2 *a3);

#ifdef __cplusplus
}
#endif
