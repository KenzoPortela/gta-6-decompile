#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#define s_140b570b0_33 s_1402bc1e0_32
#define s_140b58a70_32 s_1402bc1e0_32
#define s_140b570b0_37 s_1402bd670_32
#define s_140b57bf0_33 s_1402bd670_32
#define s_140b57bf0_35 s_1402bd670_32
#define s_140b58a70_2 s_1402bd670_32
#define s_140b58a70_35 s_1402bd670_32
#define s_140b58a70_37 s_1402bd670_32
#define s_140b58a70_38 s_1402bd670_32
#define s_140b57320_32 s_1402bea30_32
#define s_140b57320_33 s_1402bea30_33
#define s_140b570b0_36 s_140596330_39
#define s_140b58a70_33 s_140596330_39
#define s_140b57090_1 s_140adf960_34
#define s_140b58a70_0 s_140b570b0_0
#define s_140b576d0_1 s_14001b020_1
#define s_140b579c0_0 s_140b576f0_1
#define s_140b58880_1 s_140b576f0_1
#define s_140b57990_32 s_140050480_35
#define s_140b58880_33 s_140b579c0_32
#define s_140b57bf0_34 s_14001a900_38
#define s_140b58880_0 s_140040120_33
#define s_140b58880_34 s_140001140_32
#define s_140b58a70_36 s_140001140_32

#define FD_SLOTS_class_1466374b0 FD_SLOTS_class_14674a860 \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26;
struct class_1466374b0_vtbl { FD_SLOTS_class_1466374b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466374b0_vtbl) == 216, "");
#define FD_SLOTS_class_146638e30 \
    fn_t vf0; \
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
    fn_t vf11;
struct class_146638e30_vtbl { FD_SLOTS_class_146638e30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146638e30_vtbl) == 96, "");
#define FD_FIELDS_class_1466374b0 FD_FIELDS_class_14674a860 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[12]; \
            uint64_t f0x50_64; \
            uint8_t f0x58_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[56]; \
            uint64_t f0x40_64; \
        }; \
    };
struct class_1466374b0 { union { struct class_1466374b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466374b0 
#ifdef __cplusplus
int32_t vf13(void *a2, void *a3, uint8_t a4); int32_t vf25(); struct class_1466374b0 * ctor_2(void *a2); struct class_1466374b0 * vf0(uint32_t a2); struct s_14001a900_33 * vf20(); uint64_t vf14(uint32_t a2, void *a3); uint64_t vf15(uint32_t a2, struct s_1401ca7b0_38 *a3); uint64_t vf16(struct s_14001b020_1 *a2); uint64_t vf17(struct s_140343780_0 *a2); uint64_t vf23(uint64_t a2); uint64_t vf26(); uint64_t vf9(); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466374b0) == 89, "");
#define FD_FIELDS_class_146638e30 \
    uint8_t f0x8_8; \
    uint64_t f0x9_64;
struct class_146638e30 { union { struct class_146638e30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146638e30 
#ifdef __cplusplus
int16_t sub_140b57960(); uint64_t vf6(struct s_140b576f0_1 *a2, uint32_t a3); uint64_t vf8(struct s_14518b140_1 *a2); uint64_t vf9(); void * vf10(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146638e30) == 17, "");
struct s_140b57090_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b57090_2) == 24, "");
struct s_140b570b0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[64];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b570b0_0) == 144, "");
struct s_140b570b0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b570b0_1) == 24, "");
struct s_140b570b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[264];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b570b0_32) == 280, "");
struct s_140b570b0_35 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b570b0_35) == 288, "");
struct s_140b572d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b572d0_0) == 24, "");
struct s_140b57320_34 {
    uint8_t _pad_0x0[6000];
    uint64_t f0x1770_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b57320_34) == 6008, "");
struct s_140b57320_35 {
    uint8_t _pad_0x0[6000];
    uint64_t f0x1770_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b57320_35) == 6008, "");
struct s_140b57620_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b57620_0) == 16, "");
struct s_140b57620_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b57620_1) == 32, "");
struct s_140b576f0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b576f0_1) == 100, "");
struct s_140b576f0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t f0x70_8;
    uint8_t f0x71_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b576f0_32) == 114, "");
struct s_140b576f0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[68];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b576f0_33) == 113, "");
struct s_140b579c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[88];
    uint16_t f0x70_16;
    uint8_t _pad_0x72[5886];
    uint64_t f0x1770_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b579c0_32) == 6008, "");
struct s_140b57bf0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b57bf0_0) == 88, "");
struct s_140b57bf0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[88];
    uint8_t f0x70_8;
    uint8_t f0x71_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b57bf0_32) == 114, "");
struct s_140b57e80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b57e80_0) == 88, "");
struct s_140b57e80_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t f0x62_8;
    uint8_t f0x63_8;
    uint8_t f0x64_8;
    uint8_t f0x65_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b57e80_1) == 102, "");
struct s_140b58880_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[80];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b58880_32) == 113, "");
struct s_140b58880_35 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[88];
    uint8_t f0x70_8;
    uint8_t f0x71_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b58880_35) == 114, "");
struct s_140b58a70_3 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b58a70_3) == 24, "");
#define s_140b570b0_34 class_146568df0
#define s_140b58a70_34 class_146634c98
#define s_140b57960_0 class_146638e30
#define s_140b57bf0_1 class_14663d2d0

struct class_146637080;
struct class_1466374b0;
struct class_146638e30;
struct s_140adf960_34;
struct s_140b57090_2;
struct s_140b570b0_0;
struct s_140b570b0_1;
struct s_140b572d0_0;
struct s_140b57620_0;
struct s_140b57620_1;
struct s_14001b020_1;
struct s_140b576f0_1;
struct s_140b576f0_1;
struct s_140b57bf0_0;
struct s_140b57e80_0;
struct s_140b57e80_1;
struct s_140040120_33;
struct s_140b576f0_1;
struct s_140b570b0_0;
struct s_1402bd670_32;
struct s_140b58a70_3;
#define s_14518a010_0 class_14663f010
struct class_14663f010;
struct s_14518b140_1;

extern const uint8_t g_14678d164[];

void sub_140b57090(uint64_t a1, struct s_140b57090_1 *a2, struct s_140b57090_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_140b570b0(struct s_140b570b0_0 *a1, struct s_140b570b0_1 *a2, struct s_140b58a70_3 *a3);
int32_t class_146637080__vf109(struct class_146637080 *self);
void sub_140b57250(struct s_14518a010_0 *a1);
void sub_140b57260(struct s_14518a010_0 *a1);
void sub_140b572d0(struct s_140b572d0_0 *a1, void *a2);
void sub_140b57610(void *a1, uint32_t a2);
void sub_140b57620(struct s_140b57620_0 *a1, struct s_140b57620_1 *a2);
void sub_140b57650(uint64_t a1, void *a2, uint32_t a3, uint32_t a4);
struct s_140b576d0_1 *class_1466374b0__vf11(struct class_1466374b0 *self, struct s_140b576d0_1 *a2, int32_t a3);
uint64_t sub_140b57940(void *a1, uint64_t a2, int32_t a3);
int32_t sub_140b57970(uint8_t a1);
uint64_t sub_140b57990(void *a1, uint64_t a2, int32_t a3);
void *sub_140b579c0(struct s_140b579c0_0 *a1, uint32_t a2);
void sub_140b57bf0(struct s_140b57bf0_0 *a1, struct class_146637080 *a2);
void sub_140b57e80(struct s_140b57e80_0 *a1, struct s_140b57e80_1 *a2);
uint64_t sub_140b58880(struct s_140b58880_0 *a1, struct s_140b58880_1 *a2);
int8_t sub_140b58a70(struct s_140b58a70_0 *a1, void *a2, struct s_140b58a70_2 *a3, struct s_140b58a70_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
