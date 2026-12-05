#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140320ed0_32 s_140014c60_34

struct s_140320ed0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140320ed0_0) == 48, "");
struct s_140320ed0_16 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140320ed0_16) == 40, "");

struct s_140320ed0_0;
struct s_140320ed0_16;

struct s_140320ed0_16 *sub_140320ed0(struct s_140320ed0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
