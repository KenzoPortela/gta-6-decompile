#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e07c00_33 s_1413fe390_34
#define s_143e07c00_35 s_14149b9f0_36
#define s_140aeb590_16 s_1406b19e0_16
#define s_143e06b50_0 s_140001830_35

struct s_143e07c00_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e07c00_0) == 40, "");
struct s_143e07c00_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e07c00_32) == 88, "");
struct s_143e07c00_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[7];
    uint8_t f0x17_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e07c00_34) == 24, "");

struct s_1406b19e0_16;
struct s_140001830_35;
struct s_143e07c00_0;

struct s_140aeb590_16 *sub_143e07c00(struct s_143e07c00_0 *a1, struct s_143e06b50_0 *a2);

#ifdef __cplusplus
}
#endif
