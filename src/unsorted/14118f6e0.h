#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14118f6e0_36 s_14000e2a0_37
#define s_14118f6e0_37 s_140003fc0_36
#define s_14118f6e0_38 s_140003fc0_36
#define s_14118f810_32 s_140003fc0_36
#define s_14118f810_33 s_140003fc0_36

struct s_14118f6e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14118f6e0_0) == 57, "");
struct s_14118f6e0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14118f6e0_32) == 32, "");
struct s_14118f6e0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14118f6e0_33) == 16, "");
struct s_14118f6e0_34 {
    uint8_t _pad_0x0[1784];
    uint64_t f0x6f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14118f6e0_34) == 1792, "");
struct s_14118f6e0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14118f6e0_35) == 48, "");
struct s_14118f810_0 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14118f810_0) == 96, "");

struct s_14118f6e0_0;
struct s_14118f810_0;

void sub_14118f6e0(struct s_14118f6e0_0 *a1);
void sub_14118f810(struct s_14118f810_0 *a1);

#ifdef __cplusplus
}
#endif
