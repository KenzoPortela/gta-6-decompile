#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409765d0_34 s_140384900_34

struct s_1409765d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409765d0_0) == 88, "");
struct s_1409765d0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409765d0_32) == 17, "");
struct s_1409765d0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[104];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409765d0_33) == 124, "");
struct s_1409765d0_35 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint64_t f0x1c_64;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[19];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409765d0_35) == 57, "");

struct s_1409765d0_0;

int32_t sub_1409765d0(struct s_1409765d0_0 *a1);

#ifdef __cplusplus
}
#endif
