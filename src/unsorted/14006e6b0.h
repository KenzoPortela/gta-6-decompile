#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14006e6b0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[192];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[692];
    uint64_t f0x388_64;
    uint8_t _pad_0x390[8];
    uint32_t f0x398_32;
    uint8_t _pad_0x39c[8];
    uint32_t f0x3a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006e6b0_0) == 936, "");
struct s_14006e6b0_32 {
    uint8_t _pad_0x0[162];
    uint16_t f0xa2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006e6b0_32) == 164, "");
struct s_14006e770_32 {
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006e770_32) == 172, "");

struct s_14006e6b0_0;

extern uint8_t g_1475918b0[];
extern uint32_t g_1475919b0;
extern uint8_t g_149e5b5d0[];
extern uint8_t g_149e5b5d8[];
extern uint16_t g_149e68a18;
extern uint8_t g_149eddf08[];

void *sub_14006e6b0(struct s_14006e6b0_0 *a1, uint32_t a2);
uint64_t sub_14006e740(int16_t a1, uint32_t a2);
void *sub_14006e770(uint32_t a1);
uint64_t sub_14006e7c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
