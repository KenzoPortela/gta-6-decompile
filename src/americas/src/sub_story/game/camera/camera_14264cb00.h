#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#define s_14264e210_33 s_1408477a0_0
#define s_14264d7c0_32 s_140001550_32
#define s_14264d7c0_33 s_140001550_33
#define s_14264d850_32 s_140001550_32
#define s_14264d850_33 s_140001550_33
#define s_14264d8e0_32 s_140001550_32
#define s_14264d8e0_33 s_140001550_33
#define s_14264e210_32 s_140274950_32

#define FD_SLOTS_class_146206500 \
    fn_t vf0_deleting_dtor;
struct class_146206500_vtbl { FD_SLOTS_class_146206500 } __attribute__((packed));
_Static_assert(sizeof(struct class_146206500_vtbl) == 8, "");
#define FD_SLOTS_class_146206ab0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146206ab0_vtbl { FD_SLOTS_class_146206ab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146206ab0_vtbl) == 64, "");
#define FD_SLOTS_class_146207da0 \
    fn_t vf0_deleting_dtor;
struct class_146207da0_vtbl { FD_SLOTS_class_146207da0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146207da0_vtbl) == 8, "");
#define FD_SLOTS_class_146208020 FD_SLOTS_class_14658fe50 \
    fn_t vf32; \
    fn_t vf33;
struct class_146208020_vtbl { FD_SLOTS_class_146208020 } __attribute__((packed));
_Static_assert(sizeof(struct class_146208020_vtbl) == 272, "");
#define FD_SLOTS_class_146207f00 FD_SLOTS_class_146208020 \
    fn_t vf34; \
    fn_t vf35;
struct class_146207f00_vtbl { FD_SLOTS_class_146207f00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146207f00_vtbl) == 288, "");
#define FD_FIELDS_class_146206500 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_146206500 { union { struct class_146206500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146206500 
#ifdef __cplusplus
struct class_146206500 * deleting_dtor(uint32_t a2); struct class_146206500 * deleting_dtor_2(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146206500) == 24, "");
#define FD_FIELDS_class_146206ab0 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[2]; \
    uint16_t f0x12_16; \
    uint8_t _pad_0x14[12]; \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4]; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    uint16_t f0x50_16; \
    uint16_t f0x52_16;
struct class_146206ab0 { union { struct class_146206ab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146206ab0 
#ifdef __cplusplus
struct class_146206ab0 * deleting_dtor(uint32_t a2); uint64_t vf2(); uint64_t vf4(void *a2, uint8_t a3); void dtor(); void sub_142652ee0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146206ab0) == 84, "");
#define FD_FIELDS_class_146207da0 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_146207da0 { union { struct class_146207da0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146207da0 
#ifdef __cplusplus
struct class_146207da0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146207da0) == 32, "");
#define FD_FIELDS_class_146208020 FD_FIELDS_class_14658fe50
struct class_146208020 { union { struct class_146208020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146208020 
#ifdef __cplusplus
uint64_t dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146208020) == 352, "");
#define FD_FIELDS_class_146207f00 FD_FIELDS_class_146208020
struct class_146207f00 { union { struct class_146207f00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146207f00 
#ifdef __cplusplus
struct class_146207f00 * deleting_dtor(uint32_t a2); uint64_t vf3(uint64_t a2, void *a3); uint64_t vf6(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146207f00) == 352, "");
struct s_14264d470_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14264d470_32) == 24, "");
struct s_14264e810_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14264e810_0) == 168, "");

struct class_146206500;
struct class_146207da0;
struct class_146207f00;
struct class_146208020;
struct s_14264e810_0;

extern const uint8_t g_146206500[];
extern const uint8_t g_146207f00[];
extern const uint8_t g_146208020[];
extern uint64_t g_1476d4688;
extern uint8_t g_1476d47fc[];
extern uint8_t g_1476d480c[];
extern uint64_t g_1476d4820;
extern uint64_t g_1476d4830;
extern uint8_t g_1476d4e18[];
extern uint16_t g_1476d519a;
extern uint32_t g_1476d54dc;
extern uint64_t g_1476d54e0;
extern uint32_t g_1476d55e0;
extern uint32_t g_1476d55e4;
extern uint64_t g_1476d55e8;
extern uint32_t g_1476d55f4;
extern uint64_t g_1476d55f8;
extern uint32_t g_1476d5600;
extern uint32_t g_1476d5604;
extern uint64_t g_1476d5608;
extern uint32_t g_1476d5614;
extern uint64_t g_1476d5618;
extern uint32_t g_1476d5620;
extern uint32_t g_1476d5624;
extern uint64_t g_1476d5628;
extern uint32_t g_1476d5634;
extern uint64_t g_1476d5638;
extern uint32_t g_1476d5640;
extern uint32_t g_1476d5644;
extern uint64_t g_1476d5648;
extern uint32_t g_1476d5654;
extern uint64_t g_1476d5658;
extern uint32_t g_1476d5660;
extern uint32_t g_1476d5664;
extern uint64_t g_1476d5668;
extern uint32_t g_1476d5674;
extern uint64_t g_1476d5678;
extern uint32_t g_1476d5680;
extern uint32_t g_1476d5684;
extern uint64_t g_1476d5688;
extern uint32_t g_1476d5694;
extern uint64_t g_1476d5698;
extern uint32_t g_1476d56a4;
extern uint64_t g_1476d56a8;
extern uint32_t g_1476d56b0;
extern uint32_t g_1476d56b4;
extern uint64_t g_1476d56b8;
extern uint32_t g_1476d56d0;
extern uint32_t g_1476d56d4;
extern uint64_t g_1476d56d8;
extern uint32_t g_1476d56e4;
extern uint64_t g_1476d56e8;
extern uint32_t g_1476d56f0;
extern uint32_t g_1476d56f4;
extern uint64_t g_1476d56f8;
extern uint32_t g_1476d5704;
extern uint64_t g_1476d5708;
extern uint32_t g_1476d5710;
extern uint32_t g_1476d5714;
extern uint64_t g_1476d5718;
extern uint32_t g_1476d5724;
extern uint64_t g_1476d5728;
extern uint32_t g_1476d5730;
extern uint32_t g_1476d5734;
extern uint64_t g_1476d5738;
extern uint32_t g_1476d5744;
extern uint64_t g_1476d5748;
extern uint32_t g_1476d5750;
extern uint32_t g_1476d5754;
extern uint64_t g_1476d5758;
extern uint32_t g_1476d5764;
extern uint64_t g_1476d5768;
extern uint32_t g_1476d5770;
extern uint32_t g_1476d5774;
extern uint64_t g_1476d5778;
extern uint32_t g_1476d5784;
extern uint64_t g_1476d5788;
extern uint32_t g_1476d5794;
extern uint64_t g_1476d5798;
extern uint32_t g_1476d57a0;
extern uint32_t g_1476d57a4;
extern uint64_t g_1476d57a8;
extern uint32_t g_147c26120;
extern uint32_t g_147c26124;
extern uint64_t g_147c26128;
extern uint8_t g_147c26130[];
extern uint8_t g_147c26160[];
extern uint32_t g_147c26164;
extern uint64_t g_147c26168;
extern uint8_t g_147c26170[];
extern uint8_t g_147c261b0[];
extern uint32_t g_147c262f0;
extern uint32_t g_147c262f4;
extern uint64_t g_147c262f8;
extern uint8_t g_147c26300[];
extern uint8_t g_147c26330[];
extern uint32_t g_147c26334;
extern uint64_t g_147c26338;
extern uint8_t g_147c26340[];
extern uint8_t g_147c26380[];
extern uint8_t g_148002850[];
extern uint32_t g_148002854;
extern uint64_t g_148002858;
extern uint64_t g_149f16028;
extern uint8_t g_149f16030[];
extern uint32_t g_149f16034;
extern uint64_t g_149f16038;
extern uint8_t g_149f16050[];
extern uint64_t g_14a01ffb0;
extern uint16_t g_14a01ffba;
extern uint64_t g_14aaf3f68;

void sub_14264cb00(void);
void sub_14264cb10(void);
void sub_14264cb50(void);
void sub_14264cba0(void);
void sub_14264cbd0(void);
void sub_14264cc10(void);
void sub_14264cc30(void);
void sub_14264cc60(void);
void sub_14264cca0(void);
void sub_14264cce0(void);
void sub_14264cd20(void);
void sub_14264cd60(void);
void sub_14264cda0(void);
void sub_14264cde0(void);
void sub_14264ce20(void);
void sub_14264ce60(void);
void sub_14264cea0(void);
void sub_14264cee0(void);
void sub_14264cf20(void);
void sub_14264cf50(void);
void sub_14264cfd0(void);
void sub_14264d010(void);
void sub_14264d050(void);
void sub_14264d090(void);
void sub_14264d0d0(void);
void sub_14264d110(void);
void sub_14264d150(void);
void sub_14264d190(void);
int32_t sub_14264d1a0(void);
void sub_14264d1b0(void);
void sub_14264d1c0(void);
void sub_14264d200(void);
void sub_14264d280(void);
void sub_14264d2c0(void);
void sub_14264d300(void);
int32_t sub_14264d340(void);
int32_t sub_14264d350(void);
void sub_14264d360(void);
void sub_14264d370(void);
void sub_14264d380(void);
void sub_14264d390(void);
void sub_14264d3f0(void);
void sub_14264d450(void);
int32_t sub_14264d470(void);
uint64_t sub_14264d4f0(void);
void sub_14264d500(void);
void sub_14264d540(void);
void sub_14264d560(void);
void sub_14264d5f0(void);
uint64_t sub_14264d720(void);
void sub_14264d730(void);
uint64_t sub_14264d7c0(void);
uint64_t sub_14264d850(void);
uint64_t sub_14264d8e0(void);
void sub_14264d970(void);
void sub_14264d9f0(void);
void sub_14264da10(void);
void sub_14264da30(void);
void sub_14264da70(void);
void sub_14264dcf0(void);
void sub_14264df70(void);
void sub_14264dfb0(void);
void sub_14264e000(void);
int32_t sub_14264e010(void);
void sub_14264e030(void);
uint64_t sub_14264e090(void);
void sub_14264e810(struct s_14264e810_0 *a1);

#ifdef __cplusplus
}
#endif
