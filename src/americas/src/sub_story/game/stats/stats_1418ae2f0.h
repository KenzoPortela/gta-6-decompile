#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418ae520_0 s_14002ca80_1
#define s_1418ae2f0_32 s_14004a9e0_33
#define s_1418ae2f0_33 s_14014bac0_33
#define s_1418ae680_0 s_1418ae5b0_0
#define s_1418ae870_0 s_1418ae5b0_0
#define s_1418ae5b0_1 s_140003fc0_0
#define s_1418ae680_1 s_140003fc0_0
#define s_1418ae870_1 s_140003fc0_0

struct s_1418ae2f0_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ae2f0_1) == 48, "");
struct s_1418ae5b0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[6];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[6];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint8_t _pad_0x5a[6];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
    uint8_t _pad_0x6a[6];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ae5b0_0) == 122, "");

struct s_1418ae2f0_1;
struct s_14002ca80_1;
struct s_1418ae5b0_0;
struct s_140003fc0_0;
struct s_1418ae5b0_0;
struct s_140003fc0_0;
struct s_1418ae5b0_0;
struct s_140003fc0_0;

void sub_1418ae2f0(struct s_1418ae520_0 *a1, struct s_1418ae2f0_1 *a2);
void sub_1418ae520(struct s_1418ae520_0 *a1, uint32_t a2, uint128_t a3);
void sub_1418ae5b0(struct s_1418ae5b0_0 *a1, struct s_1418ae5b0_1 *a2);
void sub_1418ae680(struct s_1418ae680_0 *a1, struct s_1418ae680_1 *a2);
void sub_1418ae870(struct s_1418ae870_0 *a1, struct s_1418ae870_1 *a2);

#ifdef __cplusplus
}
#endif
