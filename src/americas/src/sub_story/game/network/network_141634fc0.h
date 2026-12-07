#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141634fc0_0 s_1400016d0_33
#define s_141634fc0_35 s_1400095a0_32
#define s_141634fc0_38 s_140066dc0_40
#define s_141634fc0_40 s_1400095a0_32
#define s_141634fc0_43 s_140003c30_33
#define s_141634fc0_44 s_1411fd510_41
#define s_141634fc0_45 s_140001440_32
#define s_141634fc0_46 s_1401a7e00_33
#define s_141634fc0_47 s_140003c30_33
#define s_141634fc0_48 s_140068c00_35

struct s_141634fc0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634fc0_32) == 40, "");
struct s_141634fc0_33 {
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[2920];
    uint32_t f0xc14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634fc0_33) == 3096, "");
struct s_141634fc0_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint32_t f0x2a_32;
    uint16_t f0x2e_16;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634fc0_34) == 56, "");
struct s_141634fc0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634fc0_36) == 16, "");
struct s_141634fc0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634fc0_37) == 40, "");
struct s_141634fc0_39 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint32_t f0x2a_32;
    uint16_t f0x2e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634fc0_39) == 48, "");
struct s_141634fc0_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634fc0_41) == 16, "");
struct s_141634fc0_42 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634fc0_42) == 40, "");

struct s_1400016d0_33;

uint64_t sub_141634fc0(struct s_141634fc0_0 *a1);

#ifdef __cplusplus
}
#endif
