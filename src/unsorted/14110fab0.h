#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411100b0_34 s_1400016d0_33
#define s_14110fc00_0 s_141048bb0_33
#define s_141110780_0 s_141048bb0_33
#define s_14110fc00_32 s_140001440_34
#define s_14110fc00_33 s_14022c3e0_34
#define s_14110fe50_32 s_140001440_34
#define s_14110fe50_33 s_140271d60_32
#define s_14110fe50_34 s_140003ab0_36
#define s_1411100b0_32 s_140050480_35
#define s_1411100b0_33 s_140001440_32
#define s_1411100b0_35 s_14025d7f0_35
#define s_141110510_1 s_140058f30_0
#define s_141110780_32 s_14000b5b0_33
#define s_141110780_33 s_14000b5b0_33
#define s_141110a20_0 s_140003340_34
#define s_141110a40_32 s_140001440_34
#define s_141110bb0_32 s_140040480_0
#define s_141110bb0_34 s_1400019e0_34
#define s_145e741e0_3 s_1400016d0_33

struct s_14110fab0_0 {
    uint8_t _pad_0x0[2464];
    uint32_t f0x9a0_32;
    uint8_t f0x9a4_8;
    uint8_t _pad_0x9a5[35];
    uint32_t f0x9c8_32;
    uint8_t f0x9cc_8;
    uint8_t _pad_0x9cd[311];
    uint32_t f0xb04_32;
    uint8_t _pad_0xb08[12];
    uint8_t f0xb14_8;
    uint8_t _pad_0xb15[203];
    uint32_t f0xbe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110fab0_0) == 3044, "");
struct s_14110fab0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110fab0_32) == 36, "");
struct s_1411100b0_36 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1136];
    uint32_t f0x544_32;
    uint8_t _pad_0x548[12];
    uint32_t f0x554_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411100b0_36) == 1368, "");
#define s_141110bb0_33 class_146628a10

struct s_14110fab0_0;
struct s_141048bb0_33;
struct s_140058f30_0;
struct s_141048bb0_33;
struct s_140003340_34;
struct s_1400016d0_33;

extern v128_t g_148ef7c40;
extern uint8_t g_149e71c60[];
extern uint64_t g_14a4aca98;

void sub_14110fab0(struct s_14110fab0_0 *a1);
void sub_14110fc00(struct s_14110fc00_0 *a1);
void *sub_14110fe00(void *a1);
int32_t sub_14110fe50(void *a1);
int32_t sub_1411100b0(void *a1);
int32_t sub_141110510(uint32_t a1, struct s_141110510_1 *a2);
void sub_141110780(struct s_141110780_0 *a1);
void sub_141110a20(struct s_141110a20_0 *a1);
void sub_141110a40(void *a1);
void sub_141110bb0(void *a1, uint32_t a2, struct s_145e741e0_3 *a3, void *a4);

#ifdef __cplusplus
}
#endif
