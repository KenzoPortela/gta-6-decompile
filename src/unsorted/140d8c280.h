#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d8d580_32 s_1400016d0_33
#define s_140d8d580_33 s_1400016d0_33
#define s_140d8dcb0_0 s_1400016d0_33
#define s_140d8df10_0 s_1400016d0_33
#define s_140d8c3f0_32 s_140001550_32
#define s_140d8c3f0_33 s_140001550_33
#define s_140d8c450_32 s_140001440_32
#define s_140d8c530_32 s_140397780_0
#define s_140d8c600_32 s_1401af390_1
#define s_140d8c600_33 s_14006d100_32
#define s_140d8c6f0_32 s_140001550_32
#define s_140d8c6f0_33 s_140001550_33
#define s_140d8c840_33 s_14024d740_34
#define s_140d8c840_34 s_1400b3550_37
#define s_140d8ca20_33 s_1400b3140_34
#define s_140d8ca20_37 s_14018d010_32
#define s_140d8cb00_32 s_14005bce0_43
#define s_140d8cb00_33 s_14005bce0_43
#define s_140d8ccf0_32 s_140001550_32
#define s_140d8ccf0_33 s_140001550_33
#define s_140d8ccf0_34 s_140001550_33
#define s_140d8cef0_32 s_1407af4e0_0
#define s_140d8cef0_35 s_140014c20_0
#define s_140d8cef0_36 s_1402720a0_2
#define s_140d8cef0_39 s_14000b830_32
#define s_140d8d1e0_32 s_14012ac20_32
#define s_140d8d1e0_33 s_140001440_34
#define s_140d8d580_34 s_14037f170_32
#define s_140d8d580_35 s_1403ea020_36
#define s_140d8d580_36 s_1400e7bc0_33
#define s_140d8d580_37 s_140141710_33
#define s_140d8d580_38 s_140144f40_34
#define s_140d8d580_39 s_140081a30_32
#define s_140d8d580_41 s_1400019e0_34
#define s_140d8d580_42 s_1401516f0_0
#define s_140d8d580_43 s_140410080_47
#define s_140d8d580_44 s_1401bd830_32
#define s_140d8dd00_32 s_14022a9b0_33
#define s_140d8dd60_2 s_140001550_33
#define s_140d8ddd0_32 s_140003ab0_36
#define s_140d8ddd0_33 s_140057c80_38
#define s_140d8ddd0_34 s_1400fb700_33
#define s_140d8de50_32 s_1400262f0_0
#define s_140d8de50_33 s_1400b6b50_32
#define s_140d8de50_34 s_14000b810_32
#define s_140d8df10_32 s_140001550_32
#define s_140d8df10_33 s_140001550_33
#define s_140d8e1c0_32 s_140001550_32
#define s_140d8e1c0_34 s_140003a10_33
#define s_140d8e1c0_35 s_140003fc0_33
#define s_140d8e280_0 s_140004220_32
#define s_140d8e3c0_32 s_14012ac20_32
#define s_144fc0880_0 s_1400016d0_33

#define FD_SLOTS_class_146203970 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_146203970_vtbl { FD_SLOTS_class_146203970 } __attribute__((packed));
_Static_assert(sizeof(struct class_146203970_vtbl) == 104, "");
#define FD_FIELDS_class_146203970 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[24]; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint32_t f0x58_32;
struct class_146203970 { union { struct class_146203970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146203970 
#ifdef __cplusplus
int32_t vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3); int8_t vf10(int32_t a2, void *a3); int8_t vf11(struct s_14262b7f0_1 *a2, uint32_t a3); struct class_146203970 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146203970) == 92, "");
struct s_140d8ca20_32 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8ca20_32) == 4272, "");
struct s_140d8ca20_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8ca20_34) == 282, "");
struct s_140d8ca20_35 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[796];
    uint8_t f0x348_8;
    uint8_t _pad_0x349[3];
    uint8_t f0x34c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8ca20_35) == 845, "");
struct s_140d8ca20_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8ca20_36) == 24, "");
struct s_140d8cb00_34 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8cb00_34) == 204, "");
struct s_140d8cef0_33 {
    uint8_t _pad_0x0[1592];
    union { uint32_t f0x638_32; float f0x638_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8cef0_33) == 1596, "");
struct s_140d8cef0_34 {
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8cef0_34) == 768, "");
struct s_140d8cef0_37 {
    uint8_t _pad_0x0[904];
    uint32_t f0x388_32;
    uint8_t _pad_0x38c[92];
    uint64_t f0x3e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8cef0_37) == 1008, "");
struct s_140d8cef0_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8cef0_38) == 40, "");
struct s_140d8cef0_40 {
    uint8_t _pad_0x0[1392];
    uint64_t f0x570_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8cef0_40) == 1400, "");
struct s_140d8cef0_41 {
    uint8_t _pad_0x0[5];
    uint32_t f0x5_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8cef0_41) == 9, "");
struct s_140d8e1c0_33 {
    uint8_t _pad_0x0[195072];
    uint64_t f0x2fa00_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8e1c0_33) == 195080, "");
struct s_140d8e1c0_36 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[15];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8e1c0_36) == 32, "");
#define s_140d8c840_32 class_1462e6510
#define s_140d8ca20_0 class_1462e6510
#define s_140d8d580_40 class_1463e5de0

#define s_140d8ca20_0 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;
struct s_140001550_33;
struct s_1400016d0_33;
struct s_140004220_32;
struct s_1400016d0_33;

extern const uint8_t g_146204870[];
extern const uint8_t g_1466fdff0[];
extern uint32_t g_1468becf4;
extern uint32_t g_1476bca98;
extern uint8_t g_1476cf3b8;
extern uint8_t g_1476cf3d0[];
extern uint32_t g_1476cf3d4;
extern uint8_t g_1476cf3d8[];
extern uint32_t g_1476cf3dc;
extern uint32_t g_1476cf3e0;
extern uint32_t g_1476cf3e4;
extern uint32_t g_1476cf3e8;
extern uint64_t g_1476cf3f0;
extern uint32_t g_1476cf414;
extern uint8_t g_1476cf418[];
extern uint8_t g_1476cf7f0;
extern uint64_t g_1476cf7f8;
extern uint32_t g_1476cf828;
extern uint8_t g_1476cf82c;
extern uint32_t g_1476cf830;
extern uint64_t g_1476cf838;
extern uint32_t g_1476cf868;
extern uint8_t g_1476cf86c;
extern uint32_t g_1476cf870;
extern uint32_t g_1476cf874;
extern uint64_t g_1476cf878;
extern uint32_t g_1476cf8a8;
extern uint8_t g_1476cf8ac;
extern uint32_t g_1476cf8b0;
extern uint32_t g_1476cf908;
extern uint64_t g_1476cf910;
extern uint64_t g_1476cf938;
extern uint32_t g_1476cfa30;
extern uint8_t g_1476cfab0[];
extern uint32_t g_1476cfab4;
extern uint32_t g_1476cfab8;
extern v128_t g_1476cfac0;
extern uint8_t g_1476cfad0[];
extern uint64_t g_1476cfad8;
extern uint32_t g_1476cfae0;
extern uint8_t g_1476cfb18[];
extern uint32_t g_1476cfb1c;
extern uint8_t g_1476cfb50[];
extern uint8_t g_1476cfb51;
extern uint8_t g_1476cfb55[];
extern uint8_t g_1476cfb58[];
extern uint8_t g_1476cfb59;
extern uint8_t g_1476cfb60[];
extern uint8_t g_1476cfca8[];
extern uint8_t g_1476cfcc8[];
extern uint8_t g_1476cff90[];
extern uint8_t g_1476cff94[];
extern uint8_t g_1476cff98[];
extern uint32_t g_1476cff9c;
extern uint8_t g_1476cffa0[];
extern uint8_t g_1476d01a0;
extern uint32_t g_1476d01d8;
extern uint32_t g_1476d0210;
extern uint32_t g_1476d0248;
extern uint8_t g_1476d03b9;
extern uint8_t g_1476d03bb;
extern uint32_t g_1476d03bc;
extern uint8_t g_1476d04a0[];
extern uint8_t g_1476d04a1;
extern uint8_t g_1476d04b0[];
extern v128_t g_1476d04c0;
extern uint8_t g_1476d0540[];
extern uint8_t g_1476d0548[];
extern uint32_t g_1476d0570;
extern uint8_t g_1476d0580[];
extern uint32_t g_1476d1578;
extern uint32_t g_1476d15b0;
extern uint32_t g_1476d15e8;
extern uint32_t g_1476d1620;
extern uint8_t g_1476d1890[];
extern uint32_t g_1476d1894;
extern uint32_t g_1476d189c;
extern v128_t g_1476d18b0;
extern uint32_t g_1476d18c0;
extern uint8_t g_1476d18c4;
extern uint8_t g_1476d18c8[];
extern uint8_t g_1476d18d8[];
extern uint32_t g_1476d18dc;
extern uint32_t g_1476d18e0;
extern uint32_t g_1476d18e4;
extern v128_t g_1476d18f0;
extern uint8_t g_1476d1900;
extern uint32_t g_1476d1904;

void sub_140d8c280(void);
void sub_140d8c2a0(void);
void sub_140d8c2c0(void);
void sub_140d8c2e0(void);
void sub_140d8c310(void);
void sub_140d8c350(void);
void sub_140d8c360(void);
void sub_140d8c3a0(uint8_t a1);
void sub_140d8c3f0(void);
void sub_140d8c450(void);
void sub_140d8c4b0(void);
void sub_140d8c530(void);
void sub_140d8c600(void);
void sub_140d8c6f0(void);
uint128_t sub_140d8c840(void);
uint128_t sub_140d8ca00(void);
int32_t sub_140d8ca20(struct s_140d8ca20_0 *a1);
void sub_140d8cb00(void);
void sub_140d8ccf0(void);
void sub_140d8cef0(void);
void sub_140d8d1e0(void);
void sub_140d8d580(void);
int8_t sub_140d8dc90(uint32_t a1);
int8_t sub_140d8dca0(void);
int8_t sub_140d8dcb0(struct s_140d8dcb0_0 *a1, struct s_144fc0880_0 *a2);
uint64_t sub_140d8dce0(void);
int8_t sub_140d8dd00(uint32_t a1);
void sub_140d8dd60(uint32_t a1, void *a2, struct s_140d8dd60_2 *a3);
int8_t sub_140d8ddc0(uint32_t a1);
uint128_t sub_140d8ddd0(void *a1, void *a2);
int32_t sub_140d8de50(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5);
uint64_t sub_140d8df10(struct s_140d8df10_0 *a1);
int32_t sub_140d8e1c0(void *a1);
struct s_140d8e280_0 *sub_140d8e280(struct s_140d8e280_0 *a1);
int32_t sub_140d8e2a0(void);
void sub_140d8e2d0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5);
int32_t sub_140d8e3c0(void);

#ifdef __cplusplus
}
#endif
