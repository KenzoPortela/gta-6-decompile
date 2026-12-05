#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140103c40_32 s_14002cd70_0
#define s_140103c40_36 s_14002eb40_35
#define s_140103c40_0 s_140103b90_32
#define s_140103c40_35 s_1400095a0_32

struct s_140103c40_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140103c40_1) == 16, "");
struct s_140103c40_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140103c40_33) == 44, "");
struct s_140103c40_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[80];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140103c40_34) == 124, "");
struct s_140103c40_37 {
    uint8_t _pad_0x0[68];
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140103c40_37) == 70, "");

struct s_140103b90_32;
struct s_140103c40_1;

void sub_140103c40(struct s_140103c40_0 *a1, struct s_140103c40_1 *a2);

#ifdef __cplusplus
}
#endif
