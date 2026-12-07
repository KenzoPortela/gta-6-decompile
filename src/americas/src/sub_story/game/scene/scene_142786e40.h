#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142786e40_34 s_1400016d0_33
#define s_142786fc0_1 s_1400016d0_33
#define s_142786e40_32 s_14011c6a0_32
#define s_142786e40_36 s_14034a970_35
#define s_142786e40_1 s_140001440_32
#define s_142786e40_35 s_140007210_32
#define s_142786fc0_0 s_14003d350_38
#define s_142786fc0_33 s_1400019e0_34
#define s_142786fc0_34 s_1400019e0_34

struct s_142786e40_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[525];
    uint8_t f0x215_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142786e40_33) == 534, "");
struct s_142786fc0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[232];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint8_t _pad_0x108[24];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[12];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142786fc0_32) == 312, "");
#define s_142786e40_0 class_1462ea990

struct class_1462ea990;
struct s_140001440_32;
struct s_14003d350_38;
struct s_1400016d0_33;

int8_t sub_142786e40(struct class_1462ea990 *a1, struct s_142786e40_1 *a2);
void *sub_142786fc0(struct s_142786fc0_0 *a1, struct s_142786fc0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
