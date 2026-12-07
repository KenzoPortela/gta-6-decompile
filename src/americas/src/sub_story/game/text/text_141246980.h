#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141246c00_32 s_14000a5e0_32

struct s_141246b10_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[32];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[20];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[20];
    uint32_t f0x88_32;
    uint64_t f0x8c_64;
    uint8_t f0x94_8;
    uint8_t _pad_0x95[19];
    uint32_t f0xa8_32;
    uint64_t f0xac_64;
    uint8_t f0xb4_8;
    uint8_t _pad_0xb5[19];
    uint32_t f0xc8_32;
    uint64_t f0xcc_64;
    uint8_t f0xd4_8;
    uint8_t _pad_0xd5[19];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[23];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint32_t f0x108_32;
    uint64_t f0x10c_64;
    uint8_t f0x114_8;
    uint8_t _pad_0x115[3];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141246b10_0) == 288, "");
struct s_141246c00_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141246c00_0) == 44, "");

struct s_141246b10_0;
struct s_141246c00_0;

int32_t sub_141246980(uint32_t a1, void *a2);
struct s_141246b10_0 *sub_141246b10(struct s_141246b10_0 *a1);
int32_t sub_141246c00(struct s_141246c00_0 *a1);

#ifdef __cplusplus
}
#endif
