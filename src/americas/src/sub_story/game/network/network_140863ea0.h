#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/script/script_14196a480.h"
#define s_140865010_0 s_1407c6c60_1
#define s_140864550_0 s_140863ea0_0
#define s_140863ea0_1 s_140014650_35
#define s_1408641f0_0 s_140864150_0
#define s_1408641a0_32 s_14066f0d0_32
#define s_140864630_0 s_140864240_0
#define s_140864930_0 s_140864240_0
#define s_140864c10_0 s_140864240_0
#define s_140864bb0_0 s_140864410_0
#define s_140864e20_33 s_1401808c0_33
#define s_140865010_33 s_1401808c0_33
#define s_140865010_35 s_140036d30_32
#define s_1408652a0_32 s_14000bb80_33

#define FD_SLOTS_class_1462f1ef0 FD_SLOTS_class_146209118 \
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
    fn_t vf24;
struct class_1462f1ef0_vtbl { FD_SLOTS_class_1462f1ef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f1ef0_vtbl) == 200, "");
#define FD_SLOTS_class_14651eb00 FD_SLOTS_class_146530c90
struct class_14651eb00_vtbl { FD_SLOTS_class_14651eb00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651eb00_vtbl) == 24, "");
#define FD_FIELDS_class_1462f1ef0 FD_FIELDS_class_146209118 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x198[1681]; \
            uint8_t f0x829_8; \
            uint8_t _pad_0x82a[2050]; \
            uint32_t f0x102c_32; \
            uint32_t f0x1030_32; \
            uint32_t f0x1034_32; \
            uint8_t f0x1038_8; \
            uint8_t _pad_0x1039[3]; \
            uint32_t f0x103c_32; \
            uint8_t _pad_0x1040[8]; \
            uint64_t f0x1048_64; \
            uint8_t _pad_0x1050[200]; \
            uint32_t f0x1118_32; \
            uint32_t f0x111c_32; \
            uint8_t f0x1120_8; \
            uint8_t f0x1121_8; \
            uint8_t f0x1122_8; \
            uint8_t _pad_0x1123[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x198[3732]; \
            uint64_t f0x102c_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x198[3737]; \
            uint64_t f0x1031_64; \
        }; \
    };
struct class_1462f1ef0 { union { struct class_1462f1ef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f1ef0 
#ifdef __cplusplus
int32_t vf8(); struct class_1462f1ef0 * ctor(); uint64_t vf14();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f1ef0) == 4392, "");
#define FD_FIELDS_class_14651eb00 FD_FIELDS_class_146530c90 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_14651eb20 *f0x8_p; }; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
            uint16_t f0x40_16; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64;  \
            uint16_t f0x50_16; \
            uint16_t f0x52_16; \
            uint8_t _pad_0x54[4]; \
            uint64_t f0x58_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint64_t f0x28_64; \
            uint8_t _pad1_0x30[16]; \
            uint32_t f0x40_32; \
            uint8_t _pad1_0x44[12]; \
            uint32_t f0x50_32; \
        }; \
    };
struct class_14651eb00 { union { struct class_14651eb00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651eb00 
#ifdef __cplusplus
int8_t vf2(void *a2); struct class_14651eb00 * ctor(struct class_14651eb20 *a2, struct s_14105c540_32 *a3); struct class_14651eb00 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651eb00) == 96, "");
struct s_140863ea0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[80];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[7];
            uint64_t f0x68_64;
            uint8_t f0x70_8;
            uint8_t _pad_0x71[176];
            uint8_t f0x121_8;
            uint8_t _pad_0x122[2];
            uint8_t f0x124_8;
            uint8_t _pad_0x125[47];
            uint64_t f0x154_64;
            uint32_t f0x15c_32;
            uint8_t _pad_0x160[116];
            union { uint32_t f0x1d4_32; float f0x1d4_f32; };
            uint8_t _pad_0x1d8[3];
            uint8_t f0x1db_8;
            uint8_t _pad_0x1dc[48];
            uint64_t f0x20c_64;
            uint32_t f0x214_32;
            uint8_t _pad_0x218[123];
            uint8_t f0x293_8;
            uint8_t _pad_0x294[140];
            uint64_t f0x320_64;
            uint64_t f0x328_64;
            uint8_t _pad_0x330[16];
            uint32_t f0x340_32;
            uint8_t _pad_0x344[4];
            uint16_t f0x348_16;
            uint8_t f0x34a_8;
            uint8_t _pad_0x34b[1];
            uint8_t f0x34c_8;
            uint8_t _pad_0x34d[3];
            uint32_t f0x350_32;
            uint8_t f0x354_8;
            uint8_t _pad_0x355[3];
            uint32_t f0x358_32;
            uint8_t _pad_0x35c[4];
            uint64_t f0x360_64;
            uint8_t f0x368_8;
            uint8_t f0x369_8;
            uint8_t _pad_0x36a[10];
            union { uint32_t f0x374_32; float f0x374_f32; };
            uint8_t _pad_0x378[4];
            uint32_t f0x37c_32;
            uint32_t f0x380_32;
            uint8_t _pad_0x384[12];
            uint8_t f0x390_8;
            uint8_t _pad_0x391[39];
            uint8_t f0x3b8_8;
            uint8_t _pad_0x3b9[12];
            uint8_t f0x3c5_8;
            uint8_t f0x3c6_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[852];
            uint32_t f0x354_32;
            uint8_t _pad1_0x358[36];
            uint64_t f0x37c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140863ea0_0) == 967, "");
struct s_140864130_0 {
    uint8_t _pad_0x0[664];
    union { uint32_t f0x298_32; float f0x298_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864130_0) == 668, "");
struct s_140864150_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[660];
    uint32_t f0x2a4_32;
    uint32_t f0x2a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864150_0) == 684, "");
struct s_140864150_32 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864150_32) == 192, "");
struct s_1408641f0_32 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408641f0_32) == 240, "");
struct s_140864240_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[16];
            uint32_t f0x2c_32;
            union { uint32_t f0x30_32; float f0x30_f32; };
            uint32_t f0x34_32;
            uint8_t _pad_0x38[12];
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            uint8_t f0x68_8;
            uint8_t _pad_0x69[3];
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            union { uint32_t f0x78_32; float f0x78_f32; };
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            union { uint32_t f0x80_32; float f0x80_f32; };
            union { uint32_t f0x84_32; float f0x84_f32; };
            union { uint32_t f0x88_32; float f0x88_f32; };
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            union { uint32_t f0x9c_32; float f0x9c_f32; };
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            uint8_t _pad_0xac[4];
            uint16_t f0xb0_16;
            uint8_t _pad_0xb2[1];
            uint8_t f0xb3_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[177];
            uint8_t f0xb1_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864240_0) == 180, "");
struct s_140864240_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint8_t _pad_0x24[20];
    uint32_t f0x38_32;
    uint64_t f0x3c_64;
    uint8_t _pad_0x44[100];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864240_32) == 185, "");
struct s_140864410_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864410_0) == 28, "");
struct s_140864930_32 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[100];
    uint64_t f0xa8_64;
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864930_32) == 185, "");
struct s_140864c10_32 {
    uint8_t _pad_0x0[160];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[3];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864c10_32) == 168, "");
struct s_140864e20_0 {
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[352];
    uint32_t f0x1fc_32;
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864e20_0) == 520, "");
struct s_140864e20_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864e20_32) == 50, "");
struct s_140864e20_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864e20_34) == 82, "");
struct s_140865010_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140865010_32) == 26, "");
struct s_140865010_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140865010_34) == 58, "");
struct s_140865010_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[164];
    uint64_t f0xa8_64;
    uint16_t f0xb0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140865010_36) == 178, "");
struct s_1408652a0_0 {
    uint8_t _pad_0x0[364];
    uint64_t f0x16c_64;
    union { uint32_t f0x174_32; float f0x174_f32; };
    uint64_t f0x178_64;
    uint32_t f0x180_32;
    uint64_t f0x184_64;
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[148];
    uint64_t f0x224_64;
    union { uint32_t f0x22c_32; float f0x22c_f32; };
    uint64_t f0x230_64;
    uint8_t _pad_0x238[4];
    uint64_t f0x23c_64;
    uint8_t _pad_0x244[96];
    uint32_t f0x2a4_32;
    uint32_t f0x2a8_32;
    uint8_t _pad_0x2ac[68];
    uint64_t f0x2f0_64;
    union { uint32_t f0x2f8_32; float f0x2f8_f32; };
    uint8_t _pad_0x2fc[20];
    uint64_t f0x310_64;
    union { uint32_t f0x318_32; float f0x318_f32; };
    uint8_t _pad_0x31c[4];
    uint64_t f0x320_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408652a0_0) == 808, "");
#define s_140864100_0 class_1462f1ef0
#define s_140864490_0 class_1463032f0
#define s_140864c80_0 class_1463032f0

struct s_140863ea0_0;
struct s_140014650_35;
#define s_140864100_0 class_1462f1ef0
struct class_1462f1ef0;
struct s_140864130_0;
struct s_140864150_0;
struct s_140864150_0;
struct s_140864240_0;
struct s_140864410_0;
#define s_140864490_0 class_1463032f0
struct class_1463032f0;
struct s_140863ea0_0;
struct s_140864240_0;
struct s_140864240_0;
struct s_140864410_0;
struct s_140864240_0;
#define s_140864c80_0 class_1463032f0
struct class_1463032f0;
struct s_140864e20_0;
struct s_1407c6c60_1;
struct s_1408652a0_0;

extern const v256_t g_14615ac80;
extern const v256_t g_146164920;
extern const v256_t g_146164940;
extern uint64_t g_147bb9500;

void sub_140863ea0(struct s_140863ea0_0 *a1, struct s_140863ea0_1 *a2, uint32_t a3, uint8_t a4);
void sub_140864100(struct s_140864100_0 *a1, uint32_t a2);
void sub_140864110(struct s_1408641f0_0 *a1, float a2);
void sub_140864130(struct s_140864130_0 *a1, float a2);
void sub_140864150(struct s_140864150_0 *a1, uint32_t a2);
void *sub_1408641a0(uint32_t a1);
void sub_1408641f0(struct s_1408641f0_0 *a1, uint32_t a2);
void sub_140864240(struct s_140864240_0 *a1, uint64_t a2, uint8_t a3, uint128_t a4);
int32_t sub_1408643f0(struct s_140864410_0 *a1, uint64_t a2);
int8_t sub_140864410(struct s_140864410_0 *a1);
void sub_140864490(struct s_140864490_0 *a1);
void sub_140864550(struct s_140864550_0 *a1, void *a2, void *a3);
void sub_140864630(struct s_140864630_0 *a1, uint128_t a2, uint8_t a3, uint128_t a4);
void *sub_1408647f0(uint64_t a1, uint64_t a2);
void sub_140864810(void *a1, uint64_t a2);
void sub_140864830(void *a1, uint64_t a2);
void sub_140864850(void *a1, uint64_t a2);
void sub_140864870(void *a1, uint64_t a2);
void sub_140864890(void *a1, uint64_t a2);
void sub_1408648b0(void *a1, uint64_t a2);
void sub_1408648d0(void *a1, uint64_t a2);
void sub_1408648f0(void *a1, uint64_t a2);
void sub_140864910(void *a1, uint64_t a2);
void sub_140864930(struct s_140864930_0 *a1, float a2, uint64_t a3, uint128_t a4);
int8_t sub_140864bb0(struct s_140864bb0_0 *a1, int8_t a2, uint8_t a3);
int8_t sub_140864be0(void *a1, uint16_t a2, uint8_t a3);
__regs_t sub_140864c10(struct s_140864c10_0 *a1, void *a2, uint64_t a3, uint128_t a4);
void sub_140864c80(struct s_140864c80_0 *a1);
int8_t sub_140864e20(struct s_140864e20_0 *a1, uint32_t a2, void *a3);
int8_t sub_140865010(struct s_140865010_0 *a1, uint32_t a2, void *a3);
void sub_1408652a0(struct s_1408652a0_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
