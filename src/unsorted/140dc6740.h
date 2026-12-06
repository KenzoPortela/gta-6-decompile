#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dc6c60_0 s_140764d10_0
#define s_140dc6740_0 s_140151590_0
#define s_140dc68a0_0 s_1401516f0_0
#define s_140dc68f0_34 s_1400065c0_32
#define s_140dc68f0_35 s_14001b020_1
#define s_140dc69b0_33 s_14063fe80_33
#define s_140dc6ff0_0 s_140dc6fb0_0
#define s_140b90060_0 s_1401013c0_1
#define s_1452fb440_0 s_140406f40_0

struct s_140dc68f0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc68f0_0) == 16, "");
struct s_140dc68f0_32 {
    uint8_t _pad_0x0[1544];
    uint64_t f0x608_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc68f0_32) == 1552, "");
struct s_140dc68f0_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc68f0_33) == 24, "");
struct s_140dc69b0_32 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc69b0_32) == 256, "");
struct s_140dc6f10_32 {
    uint8_t _pad_0x0[108];
    uint64_t f0x6c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc6f10_32) == 116, "");
struct s_140dc6fb0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc6fb0_0) == 24, "");
struct s_140dc7030_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[248];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint64_t f0x110_64;
    uint8_t _pad_0x118[864];
    uint64_t f0x478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc7030_0) == 1152, "");
#define s_140dc68a0_1 class_146544240
#define s_140dc6ad0_0 class_146544240
#define s_140dc6740_32 class_146628a10
#define s_140dc6d10_32 class_146628a10

struct class_1463cd5f0;
struct class_1463cd620;
struct class_1464724e0;
struct class_146544240;
struct s_1401013c0_1;
struct s_140151590_0;
struct s_1401516f0_0;
#define s_140dc68a0_1 class_146544240
struct class_146544240;
struct s_140dc68f0_0;
#define s_140dc6ad0_0 class_146544240
struct class_146544240;
struct s_140764d10_0;
struct s_140dc6fb0_0;
struct s_140dc6fb0_0;
struct s_140dc7030_0;
struct s_140406f40_0;

extern const uint8_t g_146302d80[];

uint64_t sub_140dc6740(struct s_140dc6740_0 *a1, uint32_t a2, struct s_140dc6ad0_0 *a3);
void sub_140dc68a0(struct s_140dc68a0_0 *a1, struct s_140dc68a0_1 *a2);
void sub_140dc68f0(struct s_140dc68f0_0 *a1, uint64_t a2);
void sub_140dc6ad0(struct s_140dc6ad0_0 *a1);
void sub_140dc6c50(void *a1);
void sub_140dc6c60(struct s_140dc6c60_0 *a1);
uint64_t sub_140dc6d10(uint64_t a1, uint32_t a2);
void sub_140dc6ed0(struct s_1452fb440_0 *a1);
void sub_140dc6ee0(struct s_140b90060_0 *a1);
void sub_140dc6fb0(struct s_140dc6fb0_0 *a1);
void sub_140dc6ff0(struct s_140dc6ff0_0 *a1);
void sub_140dc7030(struct s_140dc7030_0 *a1);

#ifdef __cplusplus
}
#endif
