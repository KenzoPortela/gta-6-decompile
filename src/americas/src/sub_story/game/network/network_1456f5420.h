#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456f5420_33 s_1400016d0_33
#define s_1456f5420_16 s_140b6f7e0_33
#define s_1456f5420_32 s_14011d5f0_32
#define s_1456f5420_34 s_14003d350_38
#define s_1456f5420_35 s_140001440_34

struct s_1456f5420_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[4];
    uint32_t f0x84_32;
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f5420_0) == 137, "");

struct s_1456f5420_0;
struct s_140b6f7e0_33;

struct s_1456f5420_16 *sub_1456f5420(struct s_1456f5420_0 *a1);

#ifdef __cplusplus
}
#endif
