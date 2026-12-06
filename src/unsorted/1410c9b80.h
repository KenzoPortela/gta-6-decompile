#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410c9b80_32 s_140001440_34
#define s_1410c9b80_33 s_14049e000_0

struct s_1410c9b80_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c9b80_0) == 56, "");
struct s_1410c9b80_34 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c9b80_34) == 68, "");
struct s_1410c9cc0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c9cc0_32) == 44, "");

struct s_1410c9b80_0;

extern const uint8_t g_146630c40[];

uint64_t sub_1410c9b80(struct s_1410c9b80_0 *a1);
int32_t sub_1410c9ca0(uint32_t a1);
void *sub_1410c9cc0(uint64_t a1, void *a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
