#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6baf0.h"
#define s_144124180_0 s_1400016d0_33
#define s_144125210_32 s_1400b2010_0
#define s_144123d70_1 s_1402232b0_2
#define s_144124540_0 s_14132ad80_0
#define s_1441235d0_0 s_144123500_0
#define s_144123c30_0 s_144123500_0
#define s_144123500_33 s_1402a36a0_32
#define s_144123500_34 s_140001550_33
#define s_1441235d0_32 s_140001550_33
#define s_1441235d0_33 s_140001440_32
#define s_1441235d0_34 s_140050480_35
#define s_1441235d0_35 s_140001440_32
#define s_1441235d0_36 s_140001440_32
#define s_1441235d0_37 s_140001440_32
#define s_1441235d0_38 s_140001440_32
#define s_144123c30_32 s_1400d0610_34
#define s_144123ce0_32 s_140001440_32
#define s_144123e20_0 s_1400f9050_37
#define s_144123e20_32 s_140001440_34
#define s_144123e20_33 s_14024a040_34
#define s_144123ef0_2 s_1412f18d0_1
#define s_144124440_32 s_140001830_35
#define s_144124510_0 s_140001550_33
#define s_144124540_32 s_140040480_0
#define s_144124540_33 s_140040480_0
#define s_144124640_0 s_140005030_32
#define s_144125150_33 s_1400027a0_34
#define s_144125150_34 s_140001440_32
#define s_144125150_35 s_140231120_104
#define s_144125250_33 s_140040480_0
#define s_144125250_34 s_140001440_32
#define s_144125560_32 s_140001440_32
#define s_144125560_33 s_140001440_32
#define s_144125560_34 s_140007210_32
#define s_144125560_35 s_140231120_104
#define s_144125560_37 s_140293fa0_33
#define s_144125560_38 s_14000b5b0_33
#define s_144125560_39 s_140001440_32
#define s_144125560_40 s_1400019e0_34
#define s_144125890_32 s_140001440_32
#define s_144125890_33 s_140359f80_32
#define s_1404a7310_0 s_14018e5b0_0

#define FD_SLOTS_class_1465a9960 FD_SLOTS_class_1461d2110
struct class_1465a9960_vtbl { FD_SLOTS_class_1465a9960 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a9960_vtbl) == 288, "");
#define FD_SLOTS_class_1465ab020 FD_SLOTS_class_1465a9f20
struct class_1465ab020_vtbl { FD_SLOTS_class_1465ab020 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ab020_vtbl) == 288, "");
#define FD_SLOTS_class_1465abc60 FD_SLOTS_class_1461d20e0
struct class_1465abc60_vtbl { FD_SLOTS_class_1465abc60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465abc60_vtbl) == 48, "");
#define FD_SLOTS_class_1465abc90 FD_SLOTS_class_1461d20e0
struct class_1465abc90_vtbl { FD_SLOTS_class_1465abc90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465abc90_vtbl) == 48, "");
#define FD_FIELDS_class_1465a9960 FD_FIELDS_class_1461d2110
struct class_1465a9960 { union { struct class_1465a9960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a9960 
#ifdef __cplusplus
int32_t vf1(); struct class_1465a9960 * ctor(uint64_t a2); struct class_1465a9960 * deleting_dtor(uint32_t a2); uint64_t vf31(); uint64_t vf33(); void dtor(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a9960) == 1640, "");
#define FD_FIELDS_class_1465ab020 FD_FIELDS_class_1465a9f20
struct class_1465ab020 { union { struct class_1465ab020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ab020 
#ifdef __cplusplus
struct class_1465ab020 * ctor(uint64_t a2); struct class_1465ab020 * deleting_dtor(uint32_t a2); uint64_t vf1(); void vf2(); void vf29();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ab020) == 1640, "");
#define FD_FIELDS_class_1465abc60 FD_FIELDS_class_1461d20e0
struct class_1465abc60 { union { struct class_1465abc60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465abc60 
#ifdef __cplusplus
struct class_1465abc60 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465abc60) == 40, "");
#define FD_FIELDS_class_1465abc90 FD_FIELDS_class_1461d20e0
struct class_1465abc90 { union { struct class_1465abc90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465abc90 
#ifdef __cplusplus
struct class_1465abc90 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465abc90) == 40, "");
struct s_144123500_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[144];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[16];
    uint8_t f0x130_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144123500_0) == 305, "");
struct s_144123500_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144123500_32) == 40, "");
struct s_1441235d0_1 {
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441235d0_1) == 20, "");
struct s_144123ce0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144123ce0_0) == 9, "");
struct s_144125150_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144125150_32) == 40, "");
struct s_144125250_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint16_t f0x2c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144125250_32) == 46, "");
struct s_144125560_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144125560_36) == 24, "");
#define s_144123d70_0 class_1465a9960
#define s_144125210_0 class_1465ab020
#define s_144125250_0 class_1465ab020
#define s_144125560_0 class_1465ab020
#define s_144125830_0 class_1465ab020
#define s_144124de0_32 class_146628a10
#define s_144124fe0_32 class_146628a10

struct class_1465a9450;
struct class_1465a95e0;
struct class_1465ab020;
struct class_1465abc60;
struct class_1465abc90;
struct s_14018e5b0_0;
struct s_144123500_0;
struct s_144123500_0;
struct s_1441235d0_1;
struct s_144123500_0;
struct s_144123ce0_0;
#define s_144123d70_0 class_1465a9960
struct class_1465a9960;
struct s_1402232b0_2;
struct s_1400f9050_37;
struct s_1412f18d0_1;
struct s_1400016d0_33;
struct s_140001550_33;
struct s_14132ad80_0;
struct s_140005030_32;
#define s_144125830_0 class_1465ab020
struct class_1465ab020;
#define s_144dd9c90_0 class_146629d10
struct class_146629d10;

extern const v256_t g_14617aa40;
extern const v256_t g_14617aa80;
extern const uint8_t g_1465ab020[];
extern const uint8_t g_1465abc60[];
extern const uint8_t g_1465abc90[];
extern uint64_t g_1499f9ee0;
extern uint64_t g_1499f9f48;
extern uint8_t g_1499fa020[];
extern v128_t g_1499fa440;
extern uint32_t g_1499fa450;
extern v128_t g_1499fa480;
extern uint32_t g_1499fa490;
extern uint64_t g_1499fc520;
extern uint64_t g_1499fc528;
extern v128_t g_1499fc550;
extern uint8_t g_1499fc560;
extern uint8_t g_1499fc570;
extern uint8_t g_1499fc580;
extern uint8_t g_1499fc590;
extern v128_t g_1499fc5c0;
extern uint32_t g_1499fc8e4;

int32_t sub_144123500(struct s_144123500_0 *a1, uint32_t a2, uint32_t a3);
int32_t sub_1441235d0(struct s_1441235d0_0 *a1, struct s_1441235d0_1 *a2, uint32_t a3);
int8_t sub_144123c30(struct s_144123c30_0 *a1);
uint64_t sub_144123c90(uint64_t a1, uint8_t a2);
uint64_t sub_144123ce0(struct s_144123ce0_0 *a1);
uint64_t sub_144123d40(void *a1);
void sub_144123d70(struct s_144123d70_0 *a1, struct s_144123d70_1 *a2);
uint64_t sub_144123e20(struct s_144123e20_0 *a1);
void sub_144123ef0(struct s_1404a7310_0 *a1, void *a2, struct s_144123ef0_2 *a3, uint128_t a4, uint32_t a5);
void *sub_144124180(struct s_144124180_0 *a1);
void sub_1441243f0(struct s_144dd9c90_0 *a1);
void sub_144124430(void *a1, uint32_t a2);
uint64_t sub_144124440(struct class_1465a9450 *a1);
int8_t sub_144124480(int32_t a1);
void *sub_144124510(struct s_144124510_0 *a1);
int32_t sub_144124540(struct s_144124540_0 *a1, uint64_t a2);
void sub_144124640(struct s_144124640_0 *a1);
void sub_1441246e0(void);
uint64_t sub_144124d20(void);
void *class_1465abc90__vf4(uint64_t a1, void *a2);
void *class_1465ab140__vf7(uint64_t a1, void *a2);
uint64_t class_1465ab140__vf8(void);
uint64_t class_1465abc60__vf1(uint64_t a1, uint64_t a2);
uint64_t sub_144124ea0(void);
void *class_1465abc60__vf4(uint64_t a1, void *a2);
uint64_t class_1465abc60__vf5(uint64_t a1, uint8_t a2);
void *class_1465ab020__vf7(uint64_t a1, void *a2);
uint64_t class_1465ab020__vf8(void);
void sub_144125210(struct class_1465ab020 *a1, uint8_t a2);
int32_t sub_144125250(struct class_1465ab020 *a1);
void sub_144125560(struct class_1465ab020 *a1);
uint64_t sub_144125830(struct s_144125830_0 *a1);
int32_t sub_144125890(uint32_t a1);

#ifdef __cplusplus
}
#endif
