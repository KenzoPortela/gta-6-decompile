#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aedbc0_33 s_14001b020_1
#define s_141aedbc0_34 s_140433960_32
#define s_141aedcf0_0 s_14004cb50_0
#define s_141aedd40_33 s_14004cba0_33
#define s_141aedd40_34 s_14001b020_1
#define s_141aede90_32 s_140049ac0_32
#define s_141aede90_33 s_14004a9e0_33
#define s_141aede90_34 s_1400ff250_0
#define s_141aee050_32 s_1400019e0_34
#define s_141aee210_0 s_140003fc0_0

struct s_141aedd40_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aedd40_0) == 16, "");
struct s_141aedd40_32 {
    uint8_t _pad_0x0[1672];
    uint64_t f0x688_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aedd40_32) == 1680, "");
struct s_141aee210_32 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[18];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[244];
    uint64_t f0x110_64;
    uint8_t f0x118_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aee210_32) == 281, "");
#define s_141aedcf0_2 class_146545070
#define s_141aedfc0_0 class_146545070
#define s_141aee050_0 class_146545070
#define s_141aedbc0_32 class_146628a10

struct class_146545070;
struct s_14004cb50_0;
#define s_141aedcf0_2 class_146545070
struct class_146545070;
struct s_141aedd40_0;
struct s_140003fc0_0;

extern const uint8_t g_146545070[];
extern uint64_t g_149fefda0;
extern uint64_t g_149fefda8;

uint64_t sub_141aedbc0(void *a1, uint64_t a2, uint32_t a3, struct class_146545070 *a4);
void sub_141aedcf0(struct s_141aedcf0_0 *a1, uint64_t a2, struct s_141aedcf0_2 *a3);
void sub_141aedd40(struct s_141aedd40_0 *a1, uint64_t a2);
void sub_141aee210(struct s_141aee210_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
