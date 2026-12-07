#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144311db0_1 s_14002dec0_36
#define s_144311db0_35 s_1400535c0_34

struct s_144311db0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144311db0_32) == 32, "");
struct s_144311db0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144311db0_33) == 40, "");
struct s_144311db0_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144311db0_34) == 48, "");
struct s_144311db0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144311db0_36) == 40, "");
struct s_144311db0_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144311db0_37) == 48, "");
struct s_144311e90_0 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[24];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144311e90_0) == 132, "");

struct s_14002dec0_36;
struct s_144311e90_0;

__regs_t class_1465d3870__vf1(uint64_t a1, struct s_144311db0_1 *a2);
void sub_144311e90(struct s_144311e90_0 *a1);

#ifdef __cplusplus
}
#endif
