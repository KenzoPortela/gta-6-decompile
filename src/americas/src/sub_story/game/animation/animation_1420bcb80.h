#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420bcb80_1 s_14002dec0_36
#define s_1420bcb80_32 s_140001440_32
#define s_1420bcb80_34 s_141777370_32

struct s_1420bcb80_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420bcb80_33) == 32, "");
struct s_1420bcb80_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420bcb80_35) == 40, "");
struct s_1420bcb80_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420bcb80_36) == 48, "");
struct s_1420bcb80_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420bcb80_37) == 64, "");
struct s_1420bcb80_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420bcb80_38) == 40, "");
struct s_1420bcb80_39 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420bcb80_39) == 48, "");

struct s_14002dec0_36;

uint64_t class_1465d9660__vf1(uint64_t a1, struct s_1420bcb80_1 *a2);

#ifdef __cplusplus
}
#endif
