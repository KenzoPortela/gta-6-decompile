#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a77640_33 s_140014c60_34
#define s_142a77640_35 s_140001830_35
#define s_142a77640_36 s_140014c60_34

struct s_142a77640_0 {
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a77640_0) == 376, "");
struct s_142a77640_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a77640_32) == 41, "");
struct s_142a77640_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a77640_34) == 24, "");

struct s_142a77640_0;

extern uint64_t g_149e25018;
extern uint8_t g_149e25028[];
extern uint64_t g_149e25030;
extern uint64_t g_149e25038;

void sub_142a77640(struct s_142a77640_0 *a1);

#ifdef __cplusplus
}
#endif
