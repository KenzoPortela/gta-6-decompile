#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412d88b0_32 s_140001550_32
#define s_1412d88b0_34 s_140001830_35

struct s_1412d88b0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[40];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d88b0_0) == 132, "");
struct s_1412d88b0_33 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d88b0_33) == 4704, "");
struct s_1412d88b0_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d88b0_35) == 72, "");
struct s_1412d88b0_36 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d88b0_36) == 56, "");
struct s_1412d88b0_37 {
    uint8_t _pad_0x0[126];
    uint8_t f0x7e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d88b0_37) == 127, "");

struct s_1412d88b0_0;

int32_t sub_1412d88b0(struct s_1412d88b0_0 *a1);

#ifdef __cplusplus
}
#endif
