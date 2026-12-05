#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d34ae0_34 s_1400016d0_33
#define s_140d34ae0_0 s_1401f16c0_32
#define s_140d34ae0_33 s_1401f16c0_34
#define s_140d34ae0_35 s_140082570_33
#define s_140d34ae0_36 s_14006a130_0
#define s_140d34ae0_37 s_14006a130_0

struct s_140d34ae0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[452];
    uint32_t f0x298_32;
    uint8_t _pad_0x29c[12];
    uint64_t f0x2a8_64;
    uint8_t _pad_0x2b0[34];
    uint8_t f0x2d2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d34ae0_32) == 723, "");

struct s_1401f16c0_32;

int32_t sub_140d34ae0(struct s_140d34ae0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
