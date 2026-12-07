#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a54fd0_1 s_140005030_32
#define s_142a550b0_0 s_14006c4f0_35

struct s_142a55010_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[304];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[29];
    uint8_t f0x17d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a55010_0) == 382, "");

struct s_142a54ac0_0;
struct s_140005030_32;
struct s_142a55010_0;
struct s_14006c4f0_35;

uint64_t sub_142a54fd0(struct s_142a54ac0_0 *a1, struct s_142a54fd0_1 *a2, uint8_t a3);
uint64_t sub_142a55010(struct s_142a55010_0 *a1, uint32_t a2, uint8_t a3);
void sub_142a550b0(struct s_142a550b0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
