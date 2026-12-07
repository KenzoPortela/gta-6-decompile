#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416bebb0.h"
#include "americas/src/sub_story/game/script/script_14183c190.h"
#define s_14402ded0_0 s_14031f840_0
#define s_14402e050_0 s_14031f840_0
#define s_14402e260_0 s_14031f840_0
#define s_14402e8a0_0 s_14031f840_0
#define s_14402ef60_0 s_14031f840_0
#define s_14402eff0_1 s_14031f840_0
#define s_14402d980_32 s_14045e5d0_0
#define s_14402f120_0 s_14045e5d0_0
#define s_14402dba0_0 s_14088b410_0
#define s_14402eea0_0 s_14088b410_0
#define s_14402eff0_0 s_14088b410_0
#define s_14402f0b0_0 s_14088b410_0
#define s_14402f0f0_1 s_14088b410_0
#define s_14402d430_0 s_1408cdfb0_32
#define s_14402e340_2 s_1408cdfb0_32
#define s_14402e340_38 s_1408cdfb0_32
#define s_14402eb20_0 s_1408cdfb0_32
#define s_14402ce00_0 s_1419cd540_0
#define s_14402d010_0 s_1419cd540_0
#define s_14402d320_0 s_1419cd540_0
#define s_14402d6a0_0 s_1419cd540_0
#define s_14402e0a0_0 s_1419cd540_0
#define s_14402e340_0 s_1419cd540_0
#define s_14402e0a0_1 s_141c9b8e0_1
#define s_14402edf0_0 s_141c9b8e0_1
#define s_14402db30_0 s_141d1b8d0_1
#define s_14402dbf0_0 s_141d1b8d0_1
#define s_14402f0f0_0 s_141d1b8d0_1
#define s_14402eec0_33 s_1427e1fc0_32
#define s_14402cd40_32 s_14230bbe0_32
#define s_14402ce00_32 s_140007210_32
#define s_14402cfc0_1 s_1400f9670_36
#define s_14402d010_32 s_1400f9670_36
#define s_14402d010_33 s_1400f9670_36
#define s_14402d320_32 s_1401ca7b0_38
#define s_14402d3e0_0 s_140096f50_193
#define s_14402d430_32 s_1401ca7b0_38
#define s_14402d530_0 s_1403113f0_0
#define s_14402d550_0 s_14402d530_0
#define s_14402da90_32 s_140003c30_33
#define s_14402dc60_0 s_140a18af0_0
#define s_14402dca0_0 s_14402dc60_0
#define s_14402dc70_0 s_1404be590_32
#define s_14402dce0_0 s_14402dc70_0
#define s_14402dd30_32 s_140005d90_32
#define s_14402de40_0 s_1400dddc0_43
#define s_14402de40_33 s_140026270_2
#define s_14402e0a0_32 s_1400f9670_36
#define s_14402e260_32 s_14002cd70_41
#define s_14402e340_33 s_14402e340_32
#define s_14402e340_35 s_1400bf940_16
#define s_14402e340_36 s_1400bf940_16
#define s_14402e340_37 s_1400bf940_16
#define s_14402e340_40 s_14002cd70_41
#define s_14402e340_41 s_1400c69e0_33
#define s_14402e340_42 s_140045f20_0
#define s_14402e340_44 s_140003730_35
#define s_14402e340_45 s_140001140_32
#define s_14402e8a0_2 s_140040480_0
#define s_14402e8a0_32 s_1400f9670_36
#define s_14402ea70_0 s_141d97b50_32
#define s_14402ea70_1 s_14001a900_38
#define s_14402edb0_0 s_140057c80_38
#define s_14402edf0_1 s_1417052f0_2
#define s_14402ee40_32 s_1400262f0_0
#define s_14402eec0_32 s_140003340_34
#define s_14402f120_32 s_140096f50_129
#define s_14402f120_33 s_140003340_34
#define s_14402f1c0_1 s_14000e2a0_40
#define s_14402f520_0 s_140096f50_129

#define FD_SLOTS_class_14658de18 FD_SLOTS_class_146625370 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14658de18_vtbl { FD_SLOTS_class_14658de18 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658de18_vtbl) == 32, "");
#define FD_SLOTS_class_14658df70 FD_SLOTS_class_14658df30
struct class_14658df70_vtbl { FD_SLOTS_class_14658df70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658df70_vtbl) == 56, "");
#define FD_FIELDS_class_14658de18 FD_FIELDS_class_146625370 \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint8_t f0x3c_8; \
    uint8_t _pad_0x3d[3];
struct class_14658de18 { union { struct class_14658de18_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658de18 
#ifdef __cplusplus
struct class_14658de18 * ctor(void *a2); struct class_14658de18 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658de18) == 64, "");
#define FD_FIELDS_class_14658df70 FD_FIELDS_class_14658df30
struct class_14658df70 { union { struct class_14658df70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658df70 
#ifdef __cplusplus
struct class_14658df70 * ctor(void *a2); struct class_14658df70 * vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658df70) == 408, "");
struct s_14402cfc0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[128];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14402cfc0_0) == 156, "");
struct s_14402de40_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14402de40_32) == 24, "");
struct s_14402e340_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14402e340_32) == 92, "");
struct s_14402e340_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14402e340_34) == 92, "");
struct s_14402e340_39 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14402e340_39) == 93, "");
struct s_14402e340_43 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14402e340_43) == 72, "");
struct s_14402ea20_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14402ea20_0) == 92, "");
struct s_14402eb70_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14402eb70_0) == 72, "");
struct s_14402edc0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14402edc0_0) == 29, "");
struct s_14402f210_1 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14402f210_1) == 168, "");
struct s_14402f2a0_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14402f2a0_0) == 72, "");
#define s_14402ed20_0 class_1462f1ef0
#define s_14402ee40_0 class_1462f1ef0
#define s_14402eec0_0 class_1462f1ef0
#define s_14402f560_1 class_14658de38
#define s_14402da90_0 class_14658ed80
#define s_14402dac0_0 class_14658ed80
#define s_14402cce0_0 class_14658ee50
#define s_14402d5e0_0 class_14658ee50

struct class_14658de38;
struct class_14658df20;
struct class_14658df30;
struct class_14658df70;
struct class_14658ed80;
struct class_14658ee50;
struct class_14659e650;
struct s_14088b410_0;
struct s_141c9b8e0_1;
struct s_1419cd540_0;
struct s_14402cfc0_0;
struct s_1400f9670_36;
struct s_1419cd540_0;
struct s_1419cd540_0;
struct s_140096f50_193;
struct s_1408cdfb0_32;
struct s_1403113f0_0;
struct s_1403113f0_0;
struct s_1419cd540_0;
struct s_141d1b8d0_1;
struct s_14088b410_0;
struct s_141d1b8d0_1;
struct s_140a18af0_0;
struct s_1404be590_32;
struct s_140a18af0_0;
struct s_1404be590_32;
struct s_1400dddc0_43;
struct s_14031f840_0;
struct s_14031f840_0;
struct s_1419cd540_0;
struct s_141c9b8e0_1;
struct s_14031f840_0;
struct s_1419cd540_0;
struct s_1408cdfb0_32;
struct s_14031f840_0;
struct s_140040480_0;
struct s_14402ea20_0;
struct s_141d97b50_32;
struct s_14001a900_38;
struct s_1408cdfb0_32;
struct s_14402eb70_0;
#define s_14402ed20_0 class_1462f1ef0
struct class_1462f1ef0;
struct s_140057c80_38;
struct s_14402edc0_0;
struct s_141c9b8e0_1;
struct s_1417052f0_2;
struct s_14088b410_0;
struct s_14031f840_0;
struct s_14088b410_0;
struct s_14031f840_0;
struct s_14088b410_0;
struct s_141d1b8d0_1;
struct s_14088b410_0;
struct s_14045e5d0_0;
struct s_14000e2a0_40;
struct s_14402f210_1;
struct s_14402f2a0_0;

extern const uint8_t g_14658df70[];
extern uint64_t g_146c6ffd0;
extern uint64_t g_146c706a0;
extern uint32_t g_146c706e0;
extern uint32_t g_146c71020;
extern uint32_t g_146c710e0;
extern uint64_t g_146c711f0;
extern uint32_t g_146c71200;
extern uint64_t g_146c71248;
extern uint32_t g_146c71258;
extern uint32_t g_14999a1b8;

int8_t class_14658ee50__vf1(uint64_t a1, void *a2);
void *class_14658ee50__vf2(uint64_t a1, void *a2);
void *sub_14402cc60(uint64_t a1, void *a2);
struct class_14659e650 *class_14658ee50__vf24(void);
void sub_14402cce0(struct class_14658ee50 *a1);
uint64_t sub_14402cd40(void *a1, uint32_t a2, void *a3);
void sub_14402cd90(struct s_14088b410_0 *a1, struct s_14402cfc0_0 *a2);
void sub_14402cdc0(struct s_14088b410_0 *a1, struct s_14402cfc0_0 *a2);
void sub_14402cdf0(void *a1, struct s_14402cfc0_0 *a2);
void sub_14402ce00(struct s_14402ce00_0 *a1, struct s_14402cfc0_0 *a2);
void sub_14402cfc0(struct s_14402cfc0_0 *a1, struct s_14402cfc0_1 *a2);
int8_t sub_14402d010(struct s_14402d010_0 *a1, struct s_141c9b8e0_1 *a2, struct s_141c9b8e0_1 *a3, void *a4);
void sub_14402d320(struct s_14402d320_0 *a1);
void sub_14402d3c0(struct s_14402d3e0_0 *a1, uint64_t a2, void *a3);
void *sub_14402d3e0(struct s_14402d3e0_0 *a1, int32_t a2);
uint64_t sub_14402d430(struct s_14402d430_0 *a1, uint64_t a2, uint8_t a3, void *a4);
void sub_14402d530(struct s_14402d530_0 *a1);
int32_t sub_14402d550(struct s_14402d550_0 *a1);
void sub_14402d560(void *a1, void *a2, uint32_t a3);
uint64_t sub_14402d580(void *a1, uint32_t a2, void *a3, uint32_t a4);
void sub_14402d5e0(struct class_14658ee50 *a1);
void sub_14402d630(struct s_14088b410_0 *a1, void *a2);
void sub_14402d660(struct s_14088b410_0 *a1, uint64_t a2);
void sub_14402d690(void *a1, uint64_t a2);
void sub_14402d6a0(struct s_14402d6a0_0 *a1, uint64_t a2);
void sub_14402d750(uint32_t a1, void *a2, uint64_t a3);
void *sub_14402d760(uint32_t a1, void *a2);
void *class_14658ef20__vf2(uint64_t a1, void *a2);
void sub_14402d790(void *a1);
void sub_14402d7a0(void *a1);
int8_t class_14658ef20__vf1(uint64_t a1, void *a2);
struct class_14659e650 *class_14658df20__vf1(void);
struct class_14659e650 *class_14658ef20__vf24(void);
void sub_14402d870(uint64_t a1, struct class_14658ed80 *a2);
int8_t class_14658ed80__vf1(uint64_t a1, void *a2);
void *class_14658ed80__vf2(uint64_t a1, void *a2);
struct s_14402ded0_0 *sub_14402da90(struct class_14658ed80 *a1);
uint64_t sub_14402dac0(struct class_14658ed80 *a1);
uint64_t sub_14402db10(uint32_t a1);
int32_t sub_14402db30(struct s_14402db30_0 *a1);
void sub_14402db60(struct s_14402dba0_0 *a1);
void sub_14402db90(struct s_14402dba0_0 *a1);
void sub_14402dba0(struct s_14402dba0_0 *a1);
void sub_14402dbe0(struct s_14402db30_0 *a1);
int32_t sub_14402dbf0(struct s_14402dbf0_0 *a1);
void sub_14402dc60(struct s_14402dc60_0 *a1);
void sub_14402dc70(struct s_14402dc70_0 *a1);
void sub_14402dca0(struct s_14402dca0_0 *a1);
uint64_t sub_14402dce0(struct s_14402dce0_0 *a1);
uint64_t sub_14402dd30(uint32_t a1);
void *sub_14402de30(void);
void sub_14402de40(struct s_14402de40_0 *a1, void *a2, void *a3);
uint64_t sub_14402dec0(struct s_14402ded0_0 *a1, uint32_t a2);
__regs_t sub_14402ded0(struct s_14402ded0_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_14402dfe0(uint32_t a1, void *a2, uint32_t a3);
int32_t sub_14402e050(struct s_14402e050_0 *a1, struct s_14402e0a0_0 *a2, uint64_t a3, struct s_14402e0a0_1 *a4, uint64_t a5);
int8_t sub_14402e0a0(struct s_14402e0a0_0 *a1, struct s_14402e0a0_1 *a2, uint64_t a3);
int32_t sub_14402e260(struct s_14402e260_0 *a1, uint128_t a2);
int32_t sub_14402e340(struct s_14402e340_0 *a1, uint128_t a2, struct s_14402e340_2 *a3, uint64_t a4);
uint64_t sub_14402e8a0(struct s_14402e8a0_0 *a1, struct s_141c9b8e0_1 *a2, struct s_14402e8a0_2 *a3);
int8_t sub_14402ea00(uint32_t a1, void *a2);
void sub_14402ea20(struct s_14402ea20_0 *a1);
void sub_14402ea60(void *a1, uint32_t a2, uint64_t a3);
void sub_14402ea70(struct s_14402ea70_0 *a1, struct s_14402ea70_1 *a2, void *a3);
void sub_14402eb20(struct s_14402eb20_0 *a1, uint64_t a2, uint8_t a3);
void sub_14402eb70(struct s_14402eb70_0 *a1, uint8_t a2);
void *sub_14402ec60(uint32_t a1, void *a2, uint32_t a3);
__regs_t sub_14402ed20(struct s_14402ed20_0 *a1, uint32_t a2);
int8_t sub_14402ed60(uint32_t a1);
uint64_t sub_14402ed80(void *a1, uint64_t a2);
void sub_14402edb0(struct s_14402edb0_0 *a1);
uint64_t sub_14402edc0(struct s_14402edc0_0 *a1, uint64_t a2);
void sub_14402edf0(struct s_14402edf0_0 *a1, struct s_14402edf0_1 *a2);
uint64_t sub_14402ee30(uint32_t a1, void *a2);
uint64_t sub_14402ee40(struct class_14658ed80 *a1);
int32_t sub_14402eea0(struct s_14402eea0_0 *a1);
__regs_t sub_14402eec0(struct class_14658ed80 *a1, void *a2);
int32_t sub_14402ef60(struct s_14402ef60_0 *a1, uint32_t a2, uint64_t a3);
void sub_14402efb0(struct s_14402eff0_0 *a1, struct s_14402eff0_1 *a2);
void sub_14402efe0(struct s_14402eff0_0 *a1, struct s_14402eff0_1 *a2);
void sub_14402eff0(struct s_14402eff0_0 *a1, struct s_14402eff0_1 *a2);
uint64_t sub_14402f0b0(struct s_14402f0b0_0 *a1, void *a2);
void sub_14402f0f0(struct s_14402f0f0_0 *a1, struct s_14402f0f0_1 *a2, uint32_t a3);
void sub_14402f110(struct s_14402f120_0 *a1);
int32_t sub_14402f120(struct s_14402f120_0 *a1, uint32_t a2);
struct s_14402f1c0_1 *sub_14402f1c0(uint32_t a1, struct s_14402f1c0_1 *a2, uint32_t a3);
uint64_t sub_14402f210(uint32_t a1, struct s_14402f210_1 *a2);
void sub_14402f270(void *a1);
int8_t sub_14402f280(void *a1, uint16_t a2, uint32_t a3, void *a4);
void sub_14402f2a0(struct s_14402f2a0_0 *a1, void *a2, void *a3, uint64_t a4);
void sub_14402f520(struct class_14658de38 *a1, struct class_14658df70 *a2);
struct class_14659e650 *class_14658de38__vf1(void);
int8_t class_14658df70__vf1(uint64_t a1, void *a2);
void *class_14658df70__vf2(uint64_t a1, void *a2);
void *sub_14402f6d0(uint64_t a1, void *a2);
void *class_14658df30__vf2(uint64_t a1, void *a2);
void sub_14402f750(void *a1);
int8_t class_14658df30__vf1(uint64_t a1, void *a2);
void *class_14658ec90__vf2(uint64_t a1, void *a2);
void sub_14402f7e0(void *a1);
void sub_14402f7f0(void *a1);
int8_t class_14658ec90__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
