#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_1407c2e40.h"
#define s_1404fbb70_32 s_1400016d0_33
#define s_1404fa330_0 s_1400716e0_0
#define s_1404fb5e0_0 s_140196350_32
#define s_1404fbb70_1 s_140196350_32
#define s_1404fb5e0_32 s_140260a80_0
#define s_1404fa150_32 s_140318010_0
#define s_1404fb150_0 s_1403e3df0_0
#define s_1404fa480_32 s_14007ee40_1
#define s_1404fa600_32 s_14007ee40_1
#define s_1404fa600_33 s_14007ee40_1
#define s_1404fa600_34 s_14007ee40_1
#define s_1404fa7e0_32 s_14035c1a0_32
#define s_1404fa820_32 s_14001a900_33
#define s_1404fa820_33 s_14001a900_33
#define s_1404fa820_34 s_14001a900_33
#define s_1404fa820_35 s_14001a900_33
#define s_1404fa820_36 s_14001a900_33
#define s_1404fa820_37 s_14001a900_33
#define s_1404fae90_1 s_140096f50_193
#define s_1404faed0_1 s_14041bc50_35
#define s_1404faf30_1 s_140150c90_32
#define s_1404fb1e0_33 s_14007ee40_1
#define s_1404fb5e0_2 s_1400f9050_37
#define s_1404fbb70_2 s_1404fb5e0_3
#define s_1404fbb70_33 s_140003c30_33
#define s_1404fbb70_37 s_14003aff0_32
#define s_1404fbb70_39 s_140040480_32
#define s_1404fbb70_43 s_140065f80_16
#define s_1404fbb70_45 s_14018d010_32
#define s_1404fbb70_47 s_140082570_33
#define s_1404fbb70_49 s_140051d40_34
#define s_1404fbb70_52 s_14003d350_38
#define s_1404fbb70_53 s_140003730_35
#define s_1404fbb70_54 s_140001440_34
#define s_1404fbb70_57 s_140188910_0
#define s_1404fbb70_59 s_140295a80_34
#define s_1404fbb70_60 s_140001550_33
#define s_1404fbb70_61 s_140001440_32
#define s_1404fbb70_63 s_140006c10_32
#define s_1404fbb70_64 s_140384c90_32
#define s_1404fbb70_65 s_1400ff240_0
#define s_1404fbb70_66 s_140001440_34
#define s_1404fbb70_69 s_140006c10_32
#define s_1404fbb70_70 s_140001830_35

#define FD_SLOTS_class_1461feda8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461feda8_vtbl { FD_SLOTS_class_1461feda8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461feda8_vtbl) == 16, "");
#define FD_SLOTS_class_1461fedb8 FD_SLOTS_class_1461feda8
struct class_1461fedb8_vtbl { FD_SLOTS_class_1461fedb8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fedb8_vtbl) == 16, "");
#define FD_SLOTS_class_1461fedc8 FD_SLOTS_class_1461feda8
struct class_1461fedc8_vtbl { FD_SLOTS_class_1461fedc8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fedc8_vtbl) == 16, "");
#define FD_SLOTS_class_1461fedd8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461fedd8_vtbl { FD_SLOTS_class_1461fedd8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fedd8_vtbl) == 16, "");
#define FD_SLOTS_class_1463fbe50 FD_SLOTS_class_1463fa7c0 \
    fn_t vf132; \
    fn_t vf133; \
    fn_t vf134; \
    fn_t vf135;
struct class_1463fbe50_vtbl { FD_SLOTS_class_1463fbe50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fbe50_vtbl) == 1088, "");
#define FD_SLOTS_class_146680320 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14__purecall;
struct class_146680320_vtbl { FD_SLOTS_class_146680320 } __attribute__((packed));
_Static_assert(sizeof(struct class_146680320_vtbl) == 120, "");
#define FD_FIELDS_class_1461feda8 \
    uint8_t _pad_0x8[96]; \
    uint64_t f0x68_64; \
    uint32_t f0x70_32;
struct class_1461feda8 { union { struct class_1461feda8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461feda8 
#ifdef __cplusplus
__regs_t vf1(struct s_140150c90_32 *a2); __regs_t vf1(struct s_140150c90_32 *a2, uint64_t x1); struct class_1461feda8 * ctor(); uint64_t sub_141bcdca0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461feda8) == 116, "");
#define FD_FIELDS_class_1461fedb8 FD_FIELDS_class_1461feda8 \
    uint8_t _pad_0x74[12]; \
    uint32_t f0x80_32;
struct class_1461fedb8 { union { struct class_1461fedb8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fedb8 
#ifdef __cplusplus
__regs_t vf1(struct s_140096f50_193 *a2); struct class_1461fedb8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fedb8) == 132, "");
#define FD_FIELDS_class_1461fedc8 FD_FIELDS_class_1461feda8 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x74[28]; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint8_t f0x98_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x74[28]; \
            uint64_t f0x90_64; \
        }; \
    };
struct class_1461fedc8 { union { struct class_1461fedc8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fedc8 
#ifdef __cplusplus
__regs_t vf1(struct s_14041bc50_35 *a2); struct class_1461fedc8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fedc8) == 153, "");
#define FD_FIELDS_class_1461fedd8 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[328]; \
            uint32_t f0x150_32; \
            uint8_t _pad_0x154[300]; \
            uint32_t f0x280_32; \
            uint8_t _pad_0x284[3580]; \
            uint64_t f0x1080_64; \
            uint8_t f0x1088_8; \
            uint8_t _pad_0x1089[3]; \
            uint32_t f0x108c_32; \
            uint8_t f0x1090_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4220]; \
            uint32_t f0x1084_32; \
            uint16_t f0x1088_16; \
        }; \
    };
struct class_1461fedd8 { union { struct class_1461fedd8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fedd8 
#ifdef __cplusplus
struct class_1461fedd8 * ctor(); struct class_1461fedd8 * vf0(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fedd8) == 4241, "");
#define FD_FIELDS_class_1463fbe50 FD_FIELDS_class_1463fa7c0
struct class_1463fbe50 { union { struct class_1463fbe50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fbe50 
#ifdef __cplusplus
int32_t vf28(); int8_t vf121(); int8_t vf54(void *a2); struct class_1463fbe50 * ctor(uint32_t a2, struct s_140090fb0_0 *a3, uint8_t a4); struct class_1463fbe50 * ctor_2(struct class_1463fc300 *a2); uint64_t vf132(); uint64_t vf30(); void * vf67(void *a2); void dtor(); void vf135(struct s_140090fb0_0 *a2); void vf41(); void vf94();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fbe50) == 2936, "");
#define FD_FIELDS_class_146680320 FD_FIELDS_class_1466803a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x3210[16]; \
            union { uint64_t f0x3220_64; struct class_1466804e0 *f0x3220_p; }; \
            uint8_t _pad_0x3228[420]; \
            uint32_t f0x33cc_32; \
            uint8_t _pad_0x33d0[24]; \
            union { uint32_t f0x33e8_32; float f0x33e8_f32; }; \
            uint8_t _pad_0x33ec[4]; \
            uint32_t f0x33f0_32; \
            uint32_t f0x33f4_32; \
            uint64_t f0x33f8_64;  \
            uint32_t f0x3400_32; \
            uint32_t f0x3404_32; \
            uint64_t f0x3408_64;  \
            union { uint32_t f0x3410_32; float f0x3410_f32; }; \
            uint8_t f0x3414_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x3210[509]; \
            uint64_t f0x340d_64; \
        }; \
    };
struct class_146680320 { union { struct class_146680320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146680320 
#ifdef __cplusplus
struct class_146680320 * ctor(uint8_t a2, uint64_t a3); void ctor_2(); void vf10();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146680320) == 13333, "");
struct s_1404fa150_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fa150_0) == 14, "");
struct s_1404fa480_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fa480_33) == 40, "");
struct s_1404fad10_0 {
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[300];
    uint32_t f0x280_32;
    uint8_t _pad_0x284[764];
    uint32_t f0x580_32;
    uint8_t _pad_0x584[2812];
    uint32_t f0x1080_32;
    uint8_t _pad_0x1084[4];
    uint8_t f0x1088_8;
    uint8_t f0x1089_8;
    uint8_t _pad_0x108a[2];
    uint32_t f0x108c_32;
    uint8_t f0x1090_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fad10_0) == 4241, "");
struct s_1404fad10_1 {
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[303];
    uint8_t f0x280_8;
    uint8_t _pad_0x281[767];
    uint32_t f0x580_32;
    uint8_t _pad_0x584[2812];
    uint32_t f0x1080_32;
    uint8_t _pad_0x1084[4];
    uint8_t f0x1088_8;
    uint8_t f0x1089_8;
    uint8_t _pad_0x108a[2];
    uint32_t f0x108c_32;
    uint8_t f0x1090_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fad10_1) == 4241, "");
struct s_1404fafa0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[736];
            uint32_t f0x2e0_32;
            uint8_t _pad_0x2e4[2088];
            uint8_t f0xb0c_8;
            uint8_t _pad_0xb0d[15];
            uint8_t f0xb1c_8;
            uint8_t _pad_0xb1d[15];
            uint8_t f0xb2c_8;
            uint8_t _pad_0xb2d[19];
            uint64_t f0xb40_64;
            uint32_t f0xb48_32;
            uint8_t _pad_0xb4c[96];
            uint8_t f0xbac_8;
            uint8_t _pad_0xbad[15];
            uint8_t f0xbbc_8;
            uint8_t _pad_0xbbd[15];
            uint8_t f0xbcc_8;
            uint8_t _pad_0xbcd[19];
            uint64_t f0xbe0_64;
            uint32_t f0xbe8_32;
            uint8_t _pad_0xbec[96];
            uint8_t f0xc4c_8;
            uint8_t _pad_0xc4d[15];
            uint8_t f0xc5c_8;
            uint8_t _pad_0xc5d[15];
            uint8_t f0xc6c_8;
            uint8_t _pad_0xc6d[19];
            uint64_t f0xc80_64;
            uint32_t f0xc88_32;
            uint8_t _pad_0xc8c[96];
            uint8_t f0xcec_8;
            uint8_t _pad_0xced[15];
            uint8_t f0xcfc_8;
            uint8_t _pad_0xcfd[15];
            uint8_t f0xd0c_8;
            uint8_t _pad_0xd0d[19];
            uint64_t f0xd20_64;
            uint32_t f0xd28_32;
            uint8_t _pad_0xd2c[148];
            uint64_t f0xdc0_64;
            uint32_t f0xdc8_32;
            uint64_t f0xdcc_64;
            uint8_t f0xdd4_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3536];
            uint32_t f0xdd0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fafa0_0) == 3541, "");
struct s_1404fb1e0_32 {
    uint8_t _pad_0x0[19492];
    uint16_t f0x4c24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fb1e0_32) == 19494, "");
struct s_1404fb5e0_3 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[336];
    uint32_t f0x160_32;
    uint32_t f0x164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fb5e0_3) == 360, "");
struct s_1404fbb70_34 {
    uint8_t _pad_0x0[308];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fbb70_34) == 312, "");
struct s_1404fbb70_35 {
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint64_t f0xc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fbb70_35) == 20, "");
struct s_1404fbb70_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[32];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fbb70_36) == 120, "");
struct s_1404fbb70_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fbb70_38) == 24, "");
struct s_1404fbb70_40 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[352];
    uint64_t f0x174_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fbb70_40) == 380, "");
struct s_1404fbb70_41 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fbb70_41) == 24, "");
struct s_1404fbb70_42 {
    uint8_t _pad_0x0[848];
    uint64_t f0x350_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fbb70_42) == 856, "");
struct s_1404fbb70_44 {
    uint8_t _pad_0x0[308];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[32];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fbb70_44) == 348, "");
struct s_1404fbb70_46 {
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fbb70_46) == 416, "");
struct s_1404fbb70_48 {
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fbb70_48) == 40, "");
struct s_1404fbb70_50 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[660];
    uint64_t f0x2a4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fbb70_50) == 684, "");
struct s_1404fbb70_51 {
    uint8_t _pad_0x0[2720];
    uint32_t f0xaa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fbb70_51) == 2724, "");
struct s_1404fbb70_55 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fbb70_55) == 112, "");
struct s_1404fbb70_56 {
    uint8_t _pad_0x0[1168];
    uint64_t f0x490_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fbb70_56) == 1176, "");
struct s_1404fbb70_58 {
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fbb70_58) == 12, "");
struct s_1404fbb70_62 {
    uint8_t _pad_0x0[828];
    uint32_t f0x33c_32;
    uint8_t _pad_0x340[848];
    uint64_t f0x690_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fbb70_62) == 1688, "");
struct s_1404fbb70_67 {
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fbb70_67) == 696, "");
struct s_1404fbb70_68 {
    uint8_t _pad_0x0[684];
    uint64_t f0x2ac_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fbb70_68) == 692, "");
#define s_1404fb5e0_1 class_1465fb960

struct class_1461feda8;
struct class_1461fedb8;
struct class_1461fedc8;
struct class_1461fedd8;
struct class_1465a9450;
struct class_1465fb960;
struct s_1404fa150_0;
struct s_1400716e0_0;
struct s_1404fad10_0;
struct s_1404fad10_1;
struct s_140096f50_193;
struct s_14041bc50_35;
struct s_140150c90_32;
struct s_1404fafa0_0;
struct s_1403e3df0_0;
struct s_140196350_32;
struct s_1400f9050_37;
struct s_1404fb5e0_3;
struct s_140196350_32;
struct s_1404fb5e0_3;

extern uint32_t g_14764b4d0;
extern uint8_t g_14764bd68[];
extern uint32_t g_14764c274;
extern uint64_t g_14764c2a0;
extern uint32_t g_149e58148;
extern uint8_t g_149e5814c;
extern uint32_t g_149e58154;
extern uint32_t g_149e5815c;
extern uint32_t g_149e58160;
extern uint32_t g_149e58168;
extern uint32_t g_149e5816c;
extern uint8_t g_149e58170[];
extern uint32_t g_149e58174;
extern uint8_t g_149e58191;
extern uint8_t g_149e58192;
extern uint8_t g_149e58193;
extern uint8_t g_149e58194;
extern uint8_t g_14aa31c44[];
extern uint32_t g_14aa367fc;
extern uint64_t g_14aa36800;
extern uint8_t g_14aa36840[];
extern uint8_t g_14aa36878[];
extern uint8_t g_14aa368b0[];
extern uint8_t g_14aa368e8[];
extern uint16_t g_14aa36932;
extern uint8_t g_14aa36950[];
extern uint8_t g_14aa3ee50[];
extern uint8_t g_14aa3ee52[];
extern uint32_t g_14abce27c;

void sub_1404fa0b0(uint32_t a1, uint32_t a2);
void sub_1404fa0f0(void);
void sub_1404fa110(void);
void sub_1404fa130(void);
void sub_1404fa150(struct s_1404fa150_0 *a1);
void sub_1404fa330(struct s_1404fa330_0 *a1, uint8_t a2);
void sub_1404fa480(void);
int8_t sub_1404fa5e0(void *a1);
void sub_1404fa600(void);
void *sub_1404fa7e0(void *a1, uint32_t a2);
void sub_1404fa820(uint32_t a1);
void sub_1404fac50(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8);
int8_t sub_1404fad10(struct s_1404fad10_0 *a1, struct s_1404fad10_1 *a2);
uint64_t sub_1404fafa0(struct s_1404fafa0_0 *a1);
void sub_1404fb130(void *a1);
void sub_1404fb150(struct s_1404fb150_0 *a1);
uint64_t sub_1404fb1e0(void);
void sub_1404fb5e0(struct s_1404fb5e0_0 *a1, struct class_1465fb960 *a2, struct s_1404fb5e0_2 *a3, struct s_1404fb5e0_3 *a4);

#ifdef __cplusplus
}
#endif
