#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140005d90_34 s_140005d90_32
#define s_140005d90_35 s_140005d90_33

struct s_140005d90_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[72];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[16];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[24];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140005d90_0) == 233, "");
struct s_140005d90_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140005d90_32) == 24, "");
struct s_140005d90_33 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[1];
    uint8_t f0x3d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140005d90_33) == 62, "");

struct s_140005d90_0;

extern uint8_t g_146d7a564;

void *sub_140005d90(struct s_140005d90_0 *a1, uint32_t a2, int32_t a3);

#ifdef __cplusplus
}
#endif
