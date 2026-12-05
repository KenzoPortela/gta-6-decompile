#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14079c080_33 s_1400016d0_33
#define s_14079c080_0 s_14013daa0_0
#define s_14079c5f0_32 s_14013dfc0_33
#define s_14079ca80_32 s_14013dfc0_33
#define s_14079c080_35 s_140007340_32
#define s_14079c2f0_32 s_140002320_36
#define s_14079c3e0_32 s_140001440_34
#define s_14079c3e0_33 s_140002320_36
#define s_14079c3e0_34 s_140082c10_34
#define s_14079c4f0_32 s_140001440_34
#define s_14079c4f0_33 s_140002320_36
#define s_14079c4f0_34 s_14029a420_0
#define s_14079c5f0_33 s_140002320_36
#define s_14079c5f0_34 s_1401a8010_52
#define s_14079c980_32 s_140001440_34
#define s_14079c980_33 s_140002320_36
#define s_14079c980_34 s_1400d5340_47
#define s_14079cb80_2 s_1400044d0_32

struct s_14079c080_34 {
    uint8_t _pad_0x0[7040];
    uint64_t f0x1b80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079c080_34) == 7048, "");
struct s_14079c2f0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[52];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[73];
    uint8_t f0xc5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079c2f0_0) == 198, "");
#define s_14079c080_32 class_1464029b0
#define s_14079c5f0_0 class_14653d470
#define s_14079ca80_0 class_14653d470

struct s_14013daa0_0;
struct s_14079c2f0_0;
#define s_14079c5f0_0 class_14653d470
struct class_14653d470;
#define s_14079ca80_0 class_14653d470
struct class_14653d470;
struct s_1400044d0_32;

extern uint32_t g_1492dcea8;
extern uint32_t g_1492dceac;
extern uint32_t g_1492dceb0;
extern uint32_t g_1492dceb4;
extern uint32_t g_1492dcec0;
extern uint8_t g_1492dcecc[];

int8_t sub_14079c080(struct s_14079c080_0 *a1, void *a2);
int8_t sub_14079c2f0(struct s_14079c2f0_0 *a1);
int8_t sub_14079c3e0(uint32_t a1, uint32_t a2);
int32_t sub_14079c4f0(uint32_t a1, uint32_t a2);
int32_t sub_14079c5f0(struct s_14079c5f0_0 *a1, void *a2);
int8_t sub_14079c980(uint32_t a1, uint32_t a2);
int8_t sub_14079ca80(struct s_14079ca80_0 *a1, void *a2);
uint128_t sub_14079cb80(void *a1, void *a2, struct s_14079cb80_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
