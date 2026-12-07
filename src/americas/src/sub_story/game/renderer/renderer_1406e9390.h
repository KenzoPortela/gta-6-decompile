#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_1406e9bc0_0 s_1400716e0_0
#define s_1406e9ce0_0 s_1400716e0_0
#define s_1406e9e00_0 s_1400716e0_0
#define s_1406e9900_1 s_140075a70_38
#define s_1406e9900_0 s_1406e9390_0
#define s_1406e9a30_0 s_1406e9390_0
#define s_1406e9a30_32 s_1406e9390_32
#define s_1406e9900_33 s_1406e9390_33
#define s_1406e9710_32 s_14002eb40_36
#define s_1406e97c0_0 s_14001b020_1
#define s_1406e9820_1 s_140001830_35
#define s_1406e9820_2 s_140001830_35
#define s_1406e9820_32 s_140014c20_0
#define s_1406e9820_33 s_140003fc0_36
#define s_1406e9a30_33 s_140003fc0_36
#define s_1406e9bc0_32 s_140007210_32
#define s_1406e9ce0_32 s_140007210_32
#define s_1406e9e00_32 s_140007210_32
#define s_1406e9f30_1 s_140040480_32
#define s_1406e9f50_1 s_140050480_35
#define s_1406e9f70_0 s_140653e50_1
#define s_1406ea720_0 s_140001550_33
#define s_1406ea850_0 s_140003fc0_0
#define s_1406ea850_2 s_1400247d0_1
#define s_1406ea9d0_32 s_140003fc0_36
#define s_1406ea9d0_33 s_140003fc0_36
#define s_1406eb6b0_0 s_1406eaa90_0
#define s_1406eaab0_0 s_140003fc0_0
#define s_1406eaab0_32 s_140014c20_0
#define s_1406eaab0_33 s_140003fc0_36
#define s_1406eac40_1 s_140007b80_0
#define s_1406eac40_32 s_140057810_32
#define s_1406eae90_0 s_1406ead40_0
#define s_1406ead40_32 s_1406ead40_1
#define s_1406eae90_1 s_1406ead40_1
#define s_1406ead40_33 s_140003fc0_36
#define s_1406eb3e0_0 s_1406eaed0_0
#define s_1406eaed0_33 s_140052c00_37
#define s_1406eb570_2 s_1406eaed0_34
#define s_1406eaed0_35 s_140014c20_0
#define s_1406eaed0_36 s_140006c10_32
#define s_1406eaed0_37 s_140003fc0_36
#define s_1406eb3e0_33 s_140052c00_37
#define s_1406eb540_0 s_1406eb480_32
#define s_1406eb570_32 s_140014c60_34
#define s_1406eb740_1 s_14005d3e0_1
#define s_1406eb900_2 s_1406eb740_1
#define s_1406ebbf0_1 s_1406eb740_1
#define s_1406ebbf0_2 s_1406eb740_2
#define s_1406ebbf0_32 s_1406eb740_32
#define s_1406eb900_0 s_140014c60_34
#define s_144e3cb70_0 s_1405668f0_0
#define s_145385010_1 s_144e88f40_0
#define s_144e88f40_0 s_140003340_34

#define FD_SLOTS_class_1463392c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463392c0_vtbl { FD_SLOTS_class_1463392c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463392c0_vtbl) == 32, "");
#define FD_SLOTS_class_1465605d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465605d0_vtbl { FD_SLOTS_class_1465605d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465605d0_vtbl) == 24, "");
#define FD_SLOTS_class_1465605e8 FD_SLOTS_class_146209118
struct class_1465605e8_vtbl { FD_SLOTS_class_1465605e8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465605e8_vtbl) == 8, "");
#define FD_SLOTS_class_146560800 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146560800_vtbl { FD_SLOTS_class_146560800 } __attribute__((packed));
_Static_assert(sizeof(struct class_146560800_vtbl) == 24, "");
#define FD_FIELDS_class_1463392c0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_1463392c0 { union { struct class_1463392c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463392c0 
#ifdef __cplusplus
int8_t vf1(); int8_t vf2(); struct class_1463392c0 * ctor(uint32_t a2, uint32_t a3, uint32_t a4); struct class_1463392c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463392c0) == 24, "");
#define FD_FIELDS_class_1465605d0 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[12]; \
    uint64_t f0x38_64;
struct class_1465605d0 { union { struct class_1465605d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465605d0 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465605d0) == 64, "");
#define FD_FIELDS_class_1465605e8 FD_FIELDS_class_146209118
struct class_1465605e8 { union { struct class_1465605e8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465605e8 
#ifdef __cplusplus
struct class_1465605e8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465605e8) == 408, "");
#define FD_FIELDS_class_146560800 \
    uint64_t f0x8_64;
struct class_146560800 { union { struct class_146560800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146560800 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146560800) == 16, "");
struct s_1406e9390_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[8];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e9390_0) == 124, "");
struct s_1406e9390_3 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e9390_3) == 24, "");
struct s_1406e9390_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e9390_32) == 82, "");
struct s_1406e9390_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[72];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e9390_33) == 120, "");
struct s_1406e9820_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e9820_0) == 16, "");
struct s_1406e9900_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[60];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[60];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[60];
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e9900_32) == 224, "");
struct s_1406e9f70_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e9f70_1) == 48, "");
struct s_1406ea850_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ea850_1) == 64, "");
struct s_1406ea9d0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ea9d0_0) == 64, "");
struct s_1406eaa90_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406eaa90_0) == 21, "");
struct s_1406eaab0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406eaab0_1) == 16, "");
struct s_1406ead40_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t _pad_0x48[4];
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[66];
            uint16_t f0x42_16;
            uint64_t f0x44_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ead40_0) == 84, "");
struct s_1406ead40_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[16];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint8_t _pad_0x48[8];
            uint32_t f0x50_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint32_t f0x3c_32;
            uint8_t _pad1_0x40[4];
            uint32_t f0x44_32;
            uint8_t _pad1_0x48[10];
            uint16_t f0x52_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ead40_1) == 84, "");
struct s_1406eaed0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[32];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406eaed0_0) == 160, "");
struct s_1406eaed0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406eaed0_1) == 84, "");
struct s_1406eaed0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406eaed0_32) == 40, "");
struct s_1406eaed0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406eaed0_34) == 44, "");
struct s_1406eb3e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406eb3e0_32) == 40, "");
struct s_1406eb480_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406eb480_32) == 40, "");
struct s_1406eb740_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[1];
    uint32_t f0x12_32;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406eb740_2) == 24, "");
struct s_1406eb740_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406eb740_32) == 20, "");
struct s_1406ebbf0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ebbf0_33) == 64, "");
struct s_1406ebbf0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[28];
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ebbf0_34) == 64, "");
#define s_1406eb740_0 class_1461e0350
#define s_1406eb900_1 class_1461e0350
#define s_1406ebaa0_32 class_1461e0350
#define s_1406ebbf0_0 class_1461e0350
#define s_1406ebaa0_33 class_1461ecda0

struct class_1463392c0;
#define s_14003b530_0 class_146306520
struct class_146306520;
struct s_14006dc20_1;
struct s_1405f0ff0_0;
struct s_1406e9390_0;
struct s_1406e9390_3;
struct s_14001b020_1;
struct s_1406e9820_0;
struct s_140001830_35;
struct s_140001830_35;
struct s_1406e9390_0;
struct s_140075a70_38;
struct s_1406e9390_0;
struct s_1400716e0_0;
struct s_1400716e0_0;
struct s_1400716e0_0;
struct s_140040480_32;
struct s_140050480_35;
struct s_140653e50_1;
struct s_1406e9f70_1;
struct s_140001550_33;
struct s_140003fc0_0;
struct s_1406ea850_1;
struct s_1400247d0_1;
struct s_1406ea9d0_0;
struct s_1406eaa90_0;
struct s_140003fc0_0;
struct s_1406eaab0_1;
struct s_140007b80_0;
struct s_1406ead40_0;
struct s_1406ead40_1;
struct s_1406ead40_0;
struct s_1406ead40_1;
struct s_1406eaed0_0;
struct s_1406eaed0_1;
struct s_1406eaed0_0;
struct s_1406eb480_32;
struct s_1406eaed0_34;
struct s_1406eaa90_0;
#define s_1406eb740_0 class_1461e0350
struct class_1461e0350;
struct s_14005d3e0_1;
struct s_1406eb740_2;
struct s_140014c60_34;
#define s_1406eb900_1 class_1461e0350
struct class_1461e0350;
struct s_14005d3e0_1;
#define s_1406ebbf0_0 class_1461e0350
struct class_1461e0350;
struct s_14005d3e0_1;
struct s_1406eb740_2;
struct s_1405668f0_0;
struct s_140003340_34;

extern const uint8_t g_1461e0498[];
extern const uint8_t g_1465605d0[];
extern const uint8_t g_1465605e8[];
extern const uint8_t g_146560800[];
extern uint64_t g_1475eaea8;
extern uint8_t g_1498fa7e0[];
extern uint64_t g_1498fa7e8;
extern uint8_t g_1498fb518[];
extern uint8_t g_1498fb580[];
extern uint64_t g_1498fb588;
extern uint8_t g_1498fb5d0[];
extern uint8_t g_1498fb5e0[];
extern uint8_t g_1498fb648[];
extern uint8_t g_1498fb650[];
extern uint32_t g_1498fb65c;
extern uint32_t g_1498fb660;
extern uint8_t g_1498fb700[];
extern uint64_t g_1498fc300;
extern uint8_t g_1498fc320[];
extern uint8_t g_149930320[];
extern uint32_t g_149930328;
extern uint32_t g_14993032c;

void sub_1406e9390(struct s_1406e9390_0 *a1, struct s_1406e9900_1 *a2, uint64_t a3, struct s_1406e9390_3 *a4, uint64_t a5, uint32_t a6);
int8_t sub_1406e96d0(uint32_t a1);
int32_t sub_1406e96f0(uint32_t a1);
uint64_t sub_1406e9710(void);
void sub_1406e9730(struct s_145385010_1 *a1, uint32_t a2);
void sub_1406e9770(struct s_145385010_1 *a1, uint32_t a2);
void sub_1406e97c0(struct s_1406e97c0_0 *a1, uint32_t a2);
int32_t sub_1406e9820(struct s_1406e9820_0 *a1, struct s_1406e9820_1 *a2, struct s_1406e9820_2 *a3);
void sub_1406e9900(struct s_1406e9900_0 *a1, struct s_1406e9900_1 *a2, struct s_1406ea850_2 *a3);
int8_t sub_1406e9a30(struct s_1406e9a30_0 *a1);
void sub_1406e9ba0(void);
int32_t sub_1406e9bc0(struct s_1406e9bc0_0 *a1, uint64_t a2, void *a3);
int32_t sub_1406e9ce0(struct s_1406e9ce0_0 *a1, uint64_t a2, void *a3);
int32_t sub_1406e9e00(struct s_1406e9e00_0 *a1, uint64_t a2, void *a3);
void *sub_1406e9f30(void *a1, struct s_1406e9f30_1 *a2);
void *sub_1406e9f50(void *a1, struct s_1406e9f50_1 *a2);
void sub_1406e9f70(struct s_1406e9f70_0 *a1, struct s_1406e9f70_1 *a2, uint128_t a3, void *a4);
void sub_1406ea2a0(uint32_t a1, void *a2, struct s_144e3cb70_0 *a3, void *a4);
int32_t sub_1406ea700(uint32_t a1);
int32_t sub_1406ea710(uint32_t a1);
void sub_1406ea720(struct s_1406ea720_0 *a1);
uint64_t sub_1406ea7d0(struct s_1405f0ff0_0 *a1);
struct s_1406ea850_0 *sub_1406ea850(struct s_1406ea850_0 *a1, struct s_1406ea850_1 *a2, struct s_1406ea850_2 *a3);
void sub_1406ea9d0(struct s_1406ea9d0_0 *a1);
struct s_1406eaa90_0 *sub_1406eaa90(struct s_1406eaa90_0 *a1);
void sub_1406eaab0(struct s_1406eaab0_0 *a1, struct s_1406eaab0_1 *a2);
struct s_1406eac40_1 *sub_1406eac40(struct s_14003b530_0 *a1, struct s_1406eac40_1 *a2, void *a3);
struct s_1406ead40_0 *sub_1406ead40(struct s_1406ead40_0 *a1, struct s_1406ead40_1 *a2, uint64_t a3);
int32_t sub_1406eae90(struct s_1406eae90_0 *a1, struct s_1406eae90_1 *a2, uint64_t a3);
void sub_1406eaed0(struct s_1406eaed0_0 *a1, struct s_1406eaed0_1 *a2);
void sub_1406eb3e0(struct s_1406eb3e0_0 *a1);
int32_t sub_1406eb480(void *a1, struct s_1406eb570_2 *a2);
int32_t sub_1406eb540(struct s_1406eb540_0 *a1);
int32_t sub_1406eb570(uint64_t a1, uint64_t a2, struct s_1406eb570_2 *a3);
int8_t sub_1406eb6b0(struct s_1406eb6b0_0 *a1, struct s_1406eb740_0 *a2);
struct s_1406eb740_2 *sub_1406eb740(struct s_1406eb740_0 *a1, struct s_1406eb740_1 *a2, struct s_1406eb740_2 *a3);
void sub_1406eb8b0(void *a1);
void sub_1406eb900(struct s_1406eb900_0 *a1, struct s_1406eb900_1 *a2, struct s_1406eb900_2 *a3);
void *sub_1406ebaa0(uint32_t a1, uint16_t a2, uint8_t a3, struct s_14006dc20_1 *a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint64_t a9);
struct s_1406ebbf0_2 *sub_1406ebbf0(struct s_1406ebbf0_0 *a1, struct s_1406ebbf0_1 *a2, struct s_1406ebbf0_2 *a3);
uint64_t sub_1406ebe50(struct s_1405f0ff0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
