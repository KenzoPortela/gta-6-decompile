#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1428dcde0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[2];
    uint16_t f0x42_16;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[2];
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428dcde0_1) == 84, "");
struct s_1428dce50_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428dce50_0) == 84, "");

struct s_1428dcde0_1;
struct s_1428dce50_0;

struct s_1428dce50_0 *sub_1428dcda0(void);
void sub_1428dcdd0(uint64_t a1, struct s_1428dce50_0 *a2);
void sub_1428dcde0(uint64_t a1, struct s_1428dcde0_1 *a2);
struct s_1428dce50_0 *sub_1428dce50(struct s_1428dce50_0 *a1);

#ifdef __cplusplus
}
#endif
