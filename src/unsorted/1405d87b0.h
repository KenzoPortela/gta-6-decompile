#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405d87b0_0 s_140562a60_2
#define s_1405d8870_0 s_1405d8860_0
#define s_14078c500_0 s_1405d8860_0

struct s_1405d87b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d87b0_32) == 28, "");
struct s_1405d8860_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[1024];
    uint32_t f0x408_32;
    uint32_t f0x40c_32;
    uint8_t _pad_0x410[1024];
    uint32_t f0x810_32;
    uint8_t _pad_0x814[12];
    uint64_t f0x820_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d8860_0) == 2088, "");

struct s_140562a60_2;
struct s_1405d8860_0;
struct s_1405d8860_0;
struct s_1405d8860_0;

uint128_t sub_1405d87b0(struct s_1405d87b0_0 *a1);
uint64_t sub_1405d8850(struct s_14078c500_0 *a1, uint32_t a2);
uint64_t sub_1405d8860(struct s_1405d8860_0 *a1);
uint128_t sub_1405d8870(struct s_1405d8870_0 *a1);

#ifdef __cplusplus
}
#endif
