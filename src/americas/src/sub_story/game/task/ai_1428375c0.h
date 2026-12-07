#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428377f0_0 s_1400016d0_33
#define s_142837a10_0 s_1400016d0_33
#define s_142837ac0_0 s_1400016d0_33
#define s_142837650_0 s_140145b90_0
#define s_1428377f0_32 s_1407c89b0_33
#define s_142837850_0 s_142837830_0
#define s_1428378d0_0 s_142837830_0
#define s_142837850_32 s_1400ca9a0_35
#define s_142837850_33 s_140068c00_35
#define s_142837a10_32 s_140082570_33
#define s_142837a10_33 s_140080b90_33
#define s_142837a10_34 s_140233cc0_33
#define s_142837a10_35 s_140001440_34
#define s_142837ac0_32 s_140082570_33
#define s_142837ac0_33 s_140004ce0_1
#define s_142837b40_32 s_140001440_32
#define s_142837b40_33 s_1407c89b0_33
#define s_145302dc0_1 s_1400016d0_33

struct s_1428375c0_0 {
    uint8_t _pad_0x0[1720];
    uint64_t f0x6b8_64;
    uint16_t f0x6c0_16;
    uint16_t f0x6c2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428375c0_0) == 1732, "");
struct s_142837740_0 {
    uint8_t _pad_0x0[1720];
    uint64_t f0x6b8_64;
    uint16_t f0x6c0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142837740_0) == 1730, "");
struct s_142837830_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[354];
            uint8_t f0x162_8;
            uint8_t _pad_0x163[1229];
            uint32_t f0x630_32;
            uint8_t _pad_0x634[84];
            uint64_t f0x688_64;
            uint8_t _pad_0x690[9];
            uint8_t f0x699_8;
            uint8_t _pad_0x69a[50];
            uint32_t f0x6cc_32;
            uint32_t f0x6d0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1740];
            uint64_t f0x6cc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142837830_0) == 1748, "");

struct s_1428375c0_0;
struct s_140145b90_0;
struct s_142837740_0;
struct s_1400016d0_33;
struct s_142837830_0;
struct s_142837830_0;
struct s_142837830_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_1428375c0(struct s_1428375c0_0 *a1, struct s_145302dc0_1 *a2);
void sub_142837650(struct s_142837650_0 *a1, uint32_t a2, uint32_t a3);
int32_t sub_142837740(struct s_142837740_0 *a1, uint64_t a2);
int8_t sub_1428377c0(void *a1);
void sub_1428377f0(struct s_1428377f0_0 *a1, struct s_145302dc0_1 *a2);
void sub_142837830(struct s_142837830_0 *a1);
uint64_t sub_142837850(struct s_142837850_0 *a1);
uint64_t sub_1428378d0(struct s_1428378d0_0 *a1);
int8_t class_14670dcd0__vf0(uint64_t a1, uint32_t a2);
void *sub_142837920(uint64_t a1, void *a2);
void sub_142837930(struct s_142837a10_0 *a1, uint8_t a2);
void *sub_142837a10(struct s_142837a10_0 *a1);
int32_t sub_142837ac0(struct s_142837ac0_0 *a1);
uint64_t sub_142837b40(uint64_t a1);

#ifdef __cplusplus
}
#endif
