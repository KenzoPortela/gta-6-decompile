#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411400b0_2 s_1400016d0_33
#define s_14113fee0_0 s_140128cb0_0
#define s_14113f620_40 s_1402eb290_0
#define s_14113f620_47 s_1402eb290_0
#define s_14113f620_32 s_140886360_36
#define s_14113f620_33 s_140001440_32
#define s_14113f620_35 s_1401af390_1
#define s_14113f620_36 s_1400262f0_0
#define s_14113f620_37 s_1400019e0_34
#define s_14113f620_38 s_1400262f0_0
#define s_14113f620_39 s_140072420_39
#define s_14113f620_41 s_140001550_33
#define s_14113f620_43 s_1400262f0_0
#define s_14113f620_44 s_1400019e0_34
#define s_14113f620_45 s_140057970_32
#define s_14113f620_46 s_1400095e0_32
#define s_14113f620_48 s_140001550_33
#define s_141140000_1 s_141140000_0
#define s_141140180_32 s_140001440_34
#define s_141140180_33 s_140001440_34
#define s_141140180_34 s_14000b830_32

struct s_14113f620_34 {
    uint8_t _pad_0x0[5200];
    uint8_t f0x1450_8;
    uint8_t _pad_0x1451[19163];
    uint32_t f0x5f2c_32;
    uint8_t _pad_0x5f30[27856];
    uint32_t f0xcc00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113f620_34) == 52228, "");
struct s_14113f620_42 {
    uint8_t _pad_0x0[44196];
    uint32_t f0xaca4_32;
    uint8_t f0xaca8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113f620_42) == 44201, "");
struct s_141140000_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141140000_0) == 44, "");
struct s_1411400b0_0 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[36];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411400b0_0) == 124, "");
struct s_141140180_0 {
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[72];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[344];
    uint32_t f0x22c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141140180_0) == 560, "");
struct s_141140180_1 {
    uint8_t _pad_0x0[280];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[20];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141140180_1) == 308, "");
#define s_14113f620_1 class_1463b7340

struct class_1463973c0;
struct class_146397430;
#define s_14113f620_1 class_1463b7340
struct class_1463b7340;
struct s_140128cb0_0;
struct s_141140000_0;
struct s_141140000_0;
struct s_1411400b0_0;
struct s_1400016d0_33;
struct s_141140180_0;
struct s_141140180_1;

extern const uint8_t g_146203dd0[];
extern const uint8_t g_1463973c0[];
extern const uint8_t g_146397430[];
extern uint64_t g_14a9e8b28;
extern uint8_t g_14a9e8b30[];

void sub_14113f620(uint32_t a1, struct s_14113f620_1 *a2, struct s_1411400b0_2 *a3);
int32_t sub_14113fee0(struct s_14113fee0_0 *a1, struct s_141140000_1 *a2);
void sub_14113ff70(void *a1);
int8_t sub_141140000(struct s_141140000_0 *a1, struct s_141140000_1 *a2);
void *sub_141140040(uint32_t a1);
void sub_1411400b0(struct s_1411400b0_0 *a1, uint32_t a2, struct s_1411400b0_2 *a3);
int32_t sub_141140100(int32_t a1);
void sub_141140180(struct s_141140180_0 *a1, struct s_141140180_1 *a2);

#ifdef __cplusplus
}
#endif
