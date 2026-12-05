#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ac0b10_34 s_1406764e0_34
#define s_140ac0c20_32 s_14001b020_1
#define s_140ac0c40_32 s_14000b830_32
#define s_140ac0c40_33 s_1406e2800_32
#define s_140ac0ce0_32 s_140001550_32
#define s_140ac0ce0_33 s_140014c20_0
#define s_140ac0ce0_34 s_14000b830_32
#define s_140ac0ce0_35 s_140003a10_33
#define s_140ac0ce0_36 s_14000bb80_33
#define s_140ac0ce0_38 s_140050480_35
#define s_140ac0ce0_39 s_1402720a0_2
#define s_140ac0ce0_40 s_14000bb80_33
#define s_140ac0ce0_41 s_14006e3c0_1
#define s_140ac1270_32 s_140051d40_34
#define s_140ac12b0_1 s_140051d40_34
#define s_140ac12b0_32 s_140051d40_34
#define s_140ac1480_32 s_1400095e0_32

struct s_140ac0b10_32 {
    uint8_t _pad_0x0[384];
    uint8_t f0x180_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac0b10_32) == 385, "");
struct s_140ac0b10_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac0b10_33) == 1096, "");
struct s_140ac0ce0_37 {
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[8];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac0ce0_37) == 184, "");
struct s_140ac12b0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t f0xa_8;
    uint8_t _pad_0xb[69];
    uint16_t f0x50_16;
    uint8_t _pad_0x52[38];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[148];
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint8_t _pad_0x120[128];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac12b0_0) == 424, "");
struct s_140ac1390_32 {
    uint8_t _pad_0x0[360];
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[4];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac1390_32) == 376, "");
#define s_140ac0b10_0 class_146535860
#define s_140ac0ce0_0 class_146535860

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
#define s_140ac0b10_0 class_146535860
struct class_146535860;
#define s_140ac0ce0_0 class_146535860
struct class_146535860;
struct s_140ac12b0_0;
struct s_140051d40_34;

extern uint64_t g_14ab76f44;
extern uint8_t g_14ab7743c[];

void sub_140ac0b10(struct s_140ac0b10_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4);
int32_t sub_140ac0c20(struct s_140054d50_0 *a1, void *a2);
void sub_140ac0c40(uint64_t a1);
void sub_140ac0ce0(struct s_140ac0ce0_0 *a1);
int32_t sub_140ac1270(uint32_t a1);
struct s_140ac12b0_0 *sub_140ac12b0(struct s_140ac12b0_0 *a1, struct s_140ac12b0_1 *a2, void *a3);
void *sub_140ac1390(uint64_t a1);
void *sub_140ac1480(uint32_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
