#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442ed560_2 s_1401457e0_40
#define s_1442ed560_34 s_1400095e0_32

struct s_1442ed560_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ed560_1) == 72, "");
struct s_1442ed560_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ed560_32) == 40, "");
struct s_1442ed560_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ed560_33) == 48, "");
struct s_1442ed560_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ed560_35) == 48, "");

struct s_1442ed560_1;
struct s_1401457e0_40;

uint64_t class_1465d59b0__vf1(uint64_t a1, struct s_1442ed560_1 *a2, struct s_1442ed560_2 *a3);

#ifdef __cplusplus
}
#endif
