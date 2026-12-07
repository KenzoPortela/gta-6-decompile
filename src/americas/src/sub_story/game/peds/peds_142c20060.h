#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/peds/peds_142c20010.h"
#include "americas/src/sub_story/game/camera/camera_142c23820.h"
#define s_142c20b80_0 s_1400016d0_33
#define s_142c20260_16 s_140040480_32
#define s_142c20280_16 s_1400ca9a0_35
#define s_142c202a0_16 s_140068c00_35
#define s_142c202c0_16 s_140052c00_37
#define s_142c202e0_16 s_1400668b0_32
#define s_142c20300_16 s_140060340_1
#define s_142c20320_16 s_140036d30_32
#define s_142c20340_16 s_1400df830_33
#define s_142c20400_16 s_1400f9670_36
#define s_142c20420_16 s_140061300_0
#define s_142c204d0_0 s_142c20490_0
#define s_142c20660_33 s_140001440_32
#define s_142c209e0_32 s_1400739a0_32
#define s_142c20a40_1 s_1405a6a00_1
#define s_142c20a40_33 s_14003dfb0_32
#define s_142c20a40_35 s_14003dfb0_32
#define s_142c20b80_32 s_140ac20f0_61
#define s_142c20c70_32 s_142c208a0_32
#define s_142c20d60_32 s_14001c6c0_32
#define s_142c20ee0_32 s_140001440_32
#define s_142c20ee0_33 s_1400b2080_37
#define s_142c21480_1 s_142c20ee0_34
#define s_142c21c20_0 s_142c20ee0_34
#define s_142c221f0_0 s_142c20ee0_34
#define s_142c22460_0 s_142c20ee0_34
#define s_142c213c0_32 s_1401513b0_33
#define s_142c21c00_0 s_140005030_32
#define s_142c21f20_0 s_1412bfca0_32
#define s_142c22070_32 s_140219020_34
#define s_142c221b0_0 s_1404e1ec0_0
#define s_142c221d0_0 s_1400921b0_35
#define s_142c22480_0 s_1404184a0_51
#define s_142c22680_32 s_140001440_32
#define s_142c22680_33 s_1401513b0_33
#define s_142c22680_35 s_140539a60_32
#define s_142c22680_37 s_1401f6780_52
#define s_142c22890_32 s_1401513b0_33
#define s_142c228f0_32 s_140151410_33
#define s_1450718c0_0 s_1400016d0_33

#define FD_SLOTS_class_146347430 FD_SLOTS_class_146347340
struct class_146347430_vtbl { FD_SLOTS_class_146347430 } __attribute__((packed));
_Static_assert(sizeof(struct class_146347430_vtbl) == 72, "");
#define FD_SLOTS_class_146347f90 FD_SLOTS_class_146347e10
struct class_146347f90_vtbl { FD_SLOTS_class_146347f90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146347f90_vtbl) == 56, "");
#define FD_SLOTS_class_146347fd0 FD_SLOTS_class_146347e10
struct class_146347fd0_vtbl { FD_SLOTS_class_146347fd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146347fd0_vtbl) == 56, "");
#define FD_SLOTS_class_146348010 FD_SLOTS_class_146347e10
struct class_146348010_vtbl { FD_SLOTS_class_146348010 } __attribute__((packed));
_Static_assert(sizeof(struct class_146348010_vtbl) == 56, "");
#define FD_SLOTS_class_146348440 FD_SLOTS_class_146348090 \
    fn_t vf18;
struct class_146348440_vtbl { FD_SLOTS_class_146348440 } __attribute__((packed));
_Static_assert(sizeof(struct class_146348440_vtbl) == 152, "");
#define FD_SLOTS_class_1463484e0 FD_SLOTS_class_146348090 \
    fn_t vf18;
struct class_1463484e0_vtbl { FD_SLOTS_class_1463484e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463484e0_vtbl) == 152, "");
#define FD_SLOTS_class_146348580 FD_SLOTS_class_146348090 \
    fn_t vf18;
struct class_146348580_vtbl { FD_SLOTS_class_146348580 } __attribute__((packed));
_Static_assert(sizeof(struct class_146348580_vtbl) == 152, "");
#define FD_SLOTS_class_146348620 FD_SLOTS_class_146348090 \
    fn_t vf18;
struct class_146348620_vtbl { FD_SLOTS_class_146348620 } __attribute__((packed));
_Static_assert(sizeof(struct class_146348620_vtbl) == 152, "");
#define FD_SLOTS_class_1463486c0 FD_SLOTS_class_146348090 \
    fn_t vf18;
struct class_1463486c0_vtbl { FD_SLOTS_class_1463486c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463486c0_vtbl) == 152, "");
#define FD_SLOTS_class_14634cdb0 FD_SLOTS_class_146347e10
struct class_14634cdb0_vtbl { FD_SLOTS_class_14634cdb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634cdb0_vtbl) == 56, "");
#define FD_SLOTS_class_14634cdf0 FD_SLOTS_class_146347e10
struct class_14634cdf0_vtbl { FD_SLOTS_class_14634cdf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634cdf0_vtbl) == 56, "");
#define FD_FIELDS_class_146347430 FD_FIELDS_class_146347340 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x20_64; struct class_146347a40 *f0x20_p; }; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64; \
            uint8_t _pad_0x38[488]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[20]; \
            uint32_t f0x34_32; \
        }; \
    };
struct class_146347430 { union { struct class_146347430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146347430 
#ifdef __cplusplus
struct class_146347430 * ctor(struct class_146347a40 *a2, struct s_1400016d0_33 *a3); struct class_146347430 * deleting_dtor(uint32_t a2); uint128_t vf7(); uint128_t vf8(uint32_t a2); uint64_t vf6(struct s_1402cd640_33 *a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146347430) == 544, "");
#define FD_FIELDS_class_146347f90 FD_FIELDS_class_146347e10 \
    uint64_t f0xd0_64;  \
    uint64_t f0xd8_64;  \
    uint32_t f0xe0_32; \
    uint8_t _pad_0xe4[12];
struct class_146347f90 { union { struct class_146347f90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146347f90 
#ifdef __cplusplus
struct class_146347f90 * ctor(); struct class_146347f90 * deleting_dtor(uint32_t a2); struct class_146348440 * vf5(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146347f90) == 240, "");
#define FD_FIELDS_class_146347fd0 FD_FIELDS_class_146347e10 \
    uint64_t f0xd0_64;  \
    uint64_t f0xd8_64; \
    uint32_t f0xe0_32; \
    uint64_t f0xe4_64; \
    uint8_t _pad_0xec[16]; \
    uint32_t f0xfc_32; \
    uint64_t f0x100_64; \
    uint32_t f0x108_32; \
    uint8_t _pad_0x10c[4];
struct class_146347fd0 { union { struct class_146347fd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146347fd0 
#ifdef __cplusplus
struct class_146347fd0 * ctor(); struct class_146347fd0 * deleting_dtor(uint32_t a2); struct class_1463484e0 * vf5(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146347fd0) == 272, "");
#define FD_FIELDS_class_146348010 FD_FIELDS_class_146347e10 \
    uint64_t f0xd0_64; \
    uint32_t f0xd8_32; \
    uint8_t _pad_0xdc[4];
struct class_146348010 { union { struct class_146348010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146348010 
#ifdef __cplusplus
struct class_146348010 * ctor(); struct class_1463486c0 * vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146348010) == 224, "");
#define FD_FIELDS_class_146348440 FD_FIELDS_class_146348090 \
    uint64_t f0x90_64;  \
    uint64_t f0x98_64;
struct class_146348440 { union { struct class_146348440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146348440 
#ifdef __cplusplus
int32_t vf2(void *a2, void *a3, void *a4); struct class_146348440 * ctor(struct class_146347f90 *a2); struct class_146348440 * deleting_dtor(uint32_t a2); void * sub_142c22890(void *a2); void * sub_142c228f0(void *a2); void dtor(); void sub_142c22950(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146348440) == 160, "");
#define FD_FIELDS_class_1463484e0 FD_FIELDS_class_146348090 \
    uint64_t f0x90_64;  \
    uint8_t _pad_0x98[8];
struct class_1463484e0 { union { struct class_1463484e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463484e0 
#ifdef __cplusplus
int8_t vf2(void *a2, void *a3, void *a4); struct class_146347430 * sub_142c213c0(void *a2); struct class_1463484e0 * ctor(struct class_146347fd0 *a2); struct class_1463484e0 * deleting_dtor(uint32_t a2); void dtor(); void sub_142c22070(void *a2, int32_t a3, void *a4); void sub_142c224c0(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463484e0) == 160, "");
#define FD_FIELDS_class_146348580 FD_FIELDS_class_146348090
struct class_146348580 { union { struct class_146348580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146348580 
#ifdef __cplusplus
int8_t vf2(struct s_142c20c70_1 *a2, void *a3, void *a4); struct class_146348580 * ctor(struct class_14634cdb0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146348580) == 144, "");
#define FD_FIELDS_class_146348620 FD_FIELDS_class_146348090
struct class_146348620 { union { struct class_146348620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146348620 
#ifdef __cplusplus
int8_t vf2(struct s_142c208a0_1 *a2, void *a3, void *a4); struct class_146348620 * ctor(struct class_14634cdf0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146348620) == 144, "");
#define FD_FIELDS_class_1463486c0 FD_FIELDS_class_146348090
struct class_1463486c0 { union { struct class_1463486c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463486c0 
#ifdef __cplusplus
int8_t vf2(struct s_142c20660_1 *a2, void *a3, void *a4); struct class_1463486c0 * ctor(struct class_146348010 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463486c0) == 144, "");
#define FD_FIELDS_class_14634cdb0 FD_FIELDS_class_146347e10 \
    uint8_t _pad_0xd0[16];
struct class_14634cdb0 { union { struct class_14634cdb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634cdb0 
#ifdef __cplusplus
struct class_146348580 * vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634cdb0) == 224, "");
#define FD_FIELDS_class_14634cdf0 FD_FIELDS_class_146347e10 \
    uint8_t _pad_0xd0[16];
struct class_14634cdf0 { union { struct class_14634cdf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634cdf0 
#ifdef __cplusplus
struct class_146348620 * vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634cdf0) == 224, "");
struct s_142c20140_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[164];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c20140_32) == 212, "");
struct s_142c20490_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t _pad_0x10[12];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[16];
            union { uint32_t f0x30_32; float f0x30_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c20490_0) == 52, "");
struct s_142c20660_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[28];
    union { uint32_t f0x68_32; float f0x68_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c20660_1) == 108, "");
struct s_142c20660_32 {
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c20660_32) == 220, "");
struct s_142c208a0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c208a0_1) == 40, "");
struct s_142c208a0_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c208a0_32) == 220, "");
struct s_142c20a40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[64];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[88];
            uint8_t f0xc4_8;
            uint8_t _pad_0xc5[5];
            uint8_t f0xca_8;
            uint8_t _pad_0xcb[5];
            uint32_t f0xd0_32;
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            uint8_t _pad_0xd8[136];
            uint32_t f0x160_32;
            uint8_t _pad_0x164[52];
            uint32_t f0x198_32;
            uint8_t _pad_0x19c[500];
            uint8_t f0x390_8;
            uint8_t _pad_0x391[23];
            uint8_t f0x3a8_8;
            uint8_t f0x3a9_8;
            uint8_t f0x3aa_8;
            uint8_t f0x3ab_8;
            uint8_t f0x3ac_8;
            uint8_t f0x3ad_8;
            uint8_t f0x3ae_8;
            uint8_t f0x3af_8;
            uint8_t f0x3b0_8;
            uint8_t f0x3b1_8;
            uint8_t _pad_0x3b2[14];
            uint8_t f0x3c0_8;
            uint8_t f0x3c1_8;
            uint8_t _pad_0x3c2[6];
            uint16_t f0x3c8_16;
            uint8_t _pad_0x3ca[2];
            uint8_t f0x3cc_8;
            uint8_t f0x3cd_8;
            uint8_t _pad_0x3ce[6];
            uint32_t f0x3d4_32;
            uint8_t _pad_0x3d8[8];
            uint64_t f0x3e0_64;
            uint16_t f0x3e8_16;
            uint16_t f0x3ea_16;
            uint8_t _pad_0x3ec[4];
            uint64_t f0x3f0_64;
            uint64_t f0x3f8_64;
            uint32_t f0x400_32;
            uint32_t f0x404_32;
            uint8_t _pad_0x408[24];
            union { uint32_t f0x420_32; float f0x420_f32; };
            uint32_t f0x424_32;
            uint32_t f0x428_32;
            uint32_t f0x42c_32;
            union { uint32_t f0x430_32; float f0x430_f32; };
            uint32_t f0x434_32;
            uint32_t f0x438_32;
            uint8_t _pad_0x43c[4];
            uint32_t f0x440_32;
            uint8_t _pad_0x444[20];
            uint32_t f0x458_32;
            uint8_t _pad_0x45c[4];
            uint64_t f0x460_64;
            uint32_t f0x468_32;
            uint8_t _pad_0x46c[42];
            uint8_t f0x496_8;
            uint8_t _pad_0x497[1];
            uint64_t f0x498_64;
            uint32_t f0x4a0_32;
            uint8_t _pad_0x4a4[12];
            uint64_t f0x4b0_64;
            uint32_t f0x4b8_32;
            uint8_t _pad_0x4bc[12];
            uint64_t f0x4c8_64;
            uint8_t _pad_0x4d0[8];
            uint64_t f0x4d8_64;
            uint32_t f0x4e0_32;
            uint32_t f0x4e4_32;
            uint32_t f0x4e8_32;
            uint8_t _pad_0x4ec[8];
            uint32_t f0x4f4_32;
            uint8_t _pad_0x4f8[132];
            uint32_t f0x57c_32;
            uint32_t f0x580_32;
            uint32_t f0x584_32;
            uint32_t f0x588_32;
            uint8_t _pad_0x58c[4];
            union { uint32_t f0x590_32; float f0x590_f32; };
            uint32_t f0x594_32;
            uint8_t _pad_0x598[20];
            union { uint32_t f0x5ac_32; float f0x5ac_f32; };
            uint8_t _pad_0x5b0[8];
            uint32_t f0x5b8_32;
            uint8_t _pad_0x5bc[76];
            union { uint32_t f0x608_32; float f0x608_f32; };
            uint32_t f0x60c_32;
            uint32_t f0x610_32;
            uint8_t _pad_0x614[4];
            union { uint32_t f0x618_32; float f0x618_f32; };
            uint8_t _pad_0x61c[4];
            union { uint32_t f0x620_32; float f0x620_f32; };
            union { uint32_t f0x624_32; float f0x624_f32; };
            uint32_t f0x628_32;
            uint8_t _pad_0x62c[4];
            union { uint32_t f0x630_32; float f0x630_f32; };
            uint8_t _pad_0x634[84];
            uint32_t f0x688_32;
            uint32_t f0x68c_32;
            uint8_t _pad_0x690[8];
            uint32_t f0x698_32;
            uint8_t _pad_0x69c[4];
            uint32_t f0x6a0_32;
            uint32_t f0x6a4_32;
            uint8_t _pad_0x6a8[8];
            uint32_t f0x6b0_32;
            uint8_t _pad_0x6b4[24];
            uint32_t f0x6cc_32;
            uint8_t _pad_0x6d0[28];
            uint32_t f0x6ec_32;
            union { uint32_t f0x6f0_32; float f0x6f0_f32; };
            union { uint32_t f0x6f4_32; float f0x6f4_f32; };
            uint8_t _pad_0x6f8[4];
            uint32_t f0x6fc_32;
            uint8_t _pad_0x700[56];
            union { uint32_t f0x738_32; float f0x738_f32; };
            uint8_t _pad_0x73c[20];
            union { uint32_t f0x750_32; float f0x750_f32; };
            uint8_t _pad_0x754[12];
            uint32_t f0x760_32;
            uint8_t _pad_0x764[20];
            uint32_t f0x778_32;
            uint8_t _pad_0x77c[28];
            uint64_t f0x798_64;
            uint32_t f0x7a0_32;
            uint32_t f0x7a4_32;
            uint32_t f0x7a8_32;
            uint8_t _pad_0x7ac[4];
            uint32_t f0x7b0_32;
            uint32_t f0x7b4_32;
            uint32_t f0x7b8_32;
            uint8_t _pad_0x7bc[4];
            uint64_t f0x7c0_64;
            union { uint32_t f0x7c8_32; float f0x7c8_f32; };
            union { uint32_t f0x7cc_32; float f0x7cc_f32; };
            uint32_t f0x7d0_32;
            uint32_t f0x7d4_32;
            uint32_t f0x7d8_32;
            union { uint32_t f0x7dc_32; float f0x7dc_f32; };
            uint32_t f0x7e0_32;
            uint8_t _pad_0x7e4[20];
            union { uint32_t f0x7f8_32; float f0x7f8_f32; };
            union { uint32_t f0x7fc_32; float f0x7fc_f32; };
            union { uint32_t f0x800_32; float f0x800_f32; };
            union { uint32_t f0x804_32; float f0x804_f32; };
            union { uint32_t f0x808_32; float f0x808_f32; };
            union { uint32_t f0x80c_32; float f0x80c_f32; };
            union { uint32_t f0x810_32; float f0x810_f32; };
            union { uint32_t f0x814_32; float f0x814_f32; };
            union { uint32_t f0x818_32; float f0x818_f32; };
            union { uint32_t f0x81c_32; float f0x81c_f32; };
            union { uint32_t f0x820_32; float f0x820_f32; };
            uint8_t _pad_0x824[4];
            uint32_t f0x828_32;
            uint8_t _pad_0x82c[4];
            uint64_t f0x830_64;
            uint8_t _pad_0x838[4];
            uint32_t f0x83c_32;
            uint8_t _pad_0x840[16];
            union { uint32_t f0x850_32; float f0x850_f32; };
            uint8_t _pad_0x854[36];
            union { uint32_t f0x878_32; float f0x878_f32; };
            union { uint32_t f0x87c_32; float f0x87c_f32; };
            union { uint32_t f0x880_32; float f0x880_f32; };
            uint8_t _pad_0x884[24];
            union { uint32_t f0x89c_32; float f0x89c_f32; };
            uint8_t _pad_0x8a0[8];
            uint32_t f0x8a8_32;
            uint32_t f0x8ac_32;
            uint64_t f0x8b0_64;
            uint8_t _pad_0x8b8[40];
            union { uint32_t f0x8e0_32; float f0x8e0_f32; };
            union { uint32_t f0x8e4_32; float f0x8e4_f32; };
            uint32_t f0x8e8_32;
            uint32_t f0x8ec_32;
            uint32_t f0x8f0_32;
            uint32_t f0x8f4_32;
            uint32_t f0x8f8_32;
            uint8_t _pad_0x8fc[8];
            union { uint32_t f0x904_32; float f0x904_f32; };
            uint8_t _pad_0x908[12];
            union { uint32_t f0x914_32; float f0x914_f32; };
            uint8_t _pad_0x918[8];
            union { uint32_t f0x920_32; float f0x920_f32; };
            uint32_t f0x924_32;
            uint8_t _pad_0x928[4];
            union { uint32_t f0x92c_32; float f0x92c_f32; };
            union { uint32_t f0x930_32; float f0x930_f32; };
            union { uint32_t f0x934_32; float f0x934_f32; };
            union { uint32_t f0x938_32; float f0x938_f32; };
            uint32_t f0x93c_32;
            uint8_t _pad_0x940[4];
            union { uint32_t f0x944_32; float f0x944_f32; };
            uint32_t f0x948_32;
            uint32_t f0x94c_32;
            union { uint32_t f0x950_32; float f0x950_f32; };
            union { uint32_t f0x954_32; float f0x954_f32; };
            union { uint32_t f0x958_32; float f0x958_f32; };
            uint8_t _pad_0x95c[4];
            uint32_t f0x960_32;
            uint32_t f0x964_32;
            uint64_t f0x968_64;
            uint32_t f0x970_32;
            uint32_t f0x974_32;
            uint8_t _pad_0x978[88];
            uint64_t f0x9d0_64;
            union { uint32_t f0x9d8_32; float f0x9d8_f32; };
            union { uint32_t f0x9dc_32; float f0x9dc_f32; };
            uint32_t f0x9e0_32;
            union { uint32_t f0x9e4_32; float f0x9e4_f32; };
            uint32_t f0x9e8_32;
            union { uint32_t f0x9ec_32; float f0x9ec_f32; };
            uint8_t _pad_0x9f0[80];
            uint32_t f0xa40_32;
            uint8_t _pad_0xa44[12];
            uint32_t f0xa50_32;
            uint32_t f0xa54_32;
            uint32_t f0xa58_32;
            uint32_t f0xa5c_32;
            uint32_t f0xa60_32;
            union { uint32_t f0xa64_32; float f0xa64_f32; };
            uint32_t f0xa68_32;
            uint8_t _pad_0xa6c[4];
            union { uint32_t f0xa70_32; float f0xa70_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[936];
            uint32_t f0x3a8_32;
            uint8_t _pad1_0x3ac[20];
            uint16_t f0x3c0_16;
            uint8_t _pad1_0x3c2[1078];
            uint64_t f0x7f8_64;
            uint8_t _pad1_0x800[20];
            uint64_t f0x814_64;
            uint8_t _pad1_0x81c[24];
            uint32_t f0x834_32;
            uint8_t _pad1_0x838[64];
            uint64_t f0x878_64;
            uint8_t _pad1_0x880[40];
            uint64_t f0x8a8_64;
            uint8_t _pad1_0x8b0[124];
            uint64_t f0x92c_64;
            uint8_t _pad1_0x934[4];
            uint64_t f0x938_64;
            uint8_t _pad1_0x940[16];
            uint64_t f0x950_64;
            uint8_t _pad1_0x958[30];
            uint16_t f0x976_16;
            uint8_t _pad1_0x978[112];
            uint64_t f0x9e8_64;
            uint8_t _pad1_0x9f0[96];
            uint64_t f0xa50_64;
            uint64_t f0xa58_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[936];
            uint64_t f0x3a8_64;
            uint8_t _pad2_0x3b0[16];
            uint32_t f0x3c0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c20a40_0) == 2676, "");
struct s_142c20a40_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c20a40_32) == 24, "");
struct s_142c20a40_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c20a40_34) == 24, "");
struct s_142c20c70_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c20c70_1) == 28, "");
struct s_142c20ee0_34 {
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[8];
    union { uint32_t f0xec_32; float f0xec_f32; };
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    uint8_t f0x108_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c20ee0_34) == 265, "");
#define s_142c21430_0 class_146347430
#define s_142c21480_2 class_146347430
#define s_142c21f40_0 class_146347430
#define s_142c224b0_0 class_146347430
#define s_142c22680_34 class_146347430
#define s_142c22680_36 class_146347430
#define s_142c20060_1 class_146347e10
#define s_142c20440_0 class_146348090
#define s_142c22890_0 class_146348440
#define s_142c228f0_0 class_146348440
#define s_142c22950_0 class_146348440
#define s_142c213c0_0 class_1463484e0
#define s_142c22070_0 class_1463484e0
#define s_142c224c0_0 class_1463484e0

struct class_146347e10;
struct class_146347f90;
struct class_146347fd0;
struct class_146348010;
struct class_146348090;
struct class_146348440;
struct class_1463484e0;
struct class_146348580;
struct class_146348620;
struct class_1463486c0;
struct class_146348760;
struct class_14634cdb0;
struct class_14634cdf0;
struct class_14659e650;
#define s_142c20440_0 class_146348090
struct class_146348090;
struct s_142c20490_0;
struct s_142c20490_0;
struct s_142c20660_1;
struct s_142c208a0_1;
struct s_142c20a40_0;
struct s_1405a6a00_1;
struct s_1400016d0_33;
struct s_142c20c70_1;
#define s_142c21430_0 class_146347430
struct class_146347430;
struct s_142c20ee0_34;
#define s_142c21480_2 class_146347430
struct class_146347430;
struct s_140005030_32;
struct s_142c20ee0_34;
struct s_1412bfca0_32;
#define s_142c21f40_0 class_146347430
struct class_146347430;
struct s_1404e1ec0_0;
struct s_1400921b0_35;
struct s_142c20ee0_34;
struct s_142c20ee0_34;
struct s_1404184a0_51;
#define s_142c224b0_0 class_146347430
struct class_146347430;
struct s_1400016d0_33;

extern const uint8_t g_146347f90[];
extern const uint8_t g_146347fd0[];
extern const uint8_t g_146348090[];
extern const uint8_t g_146348440[];
extern const uint8_t g_1463484e0[];
extern const uint8_t g_146348580[];
extern const uint8_t g_146348620[];
extern const uint8_t g_1463486c0[];
extern const uint8_t g_14634cdb0[];
extern const uint8_t g_14634cdf0[];
extern const uint8_t g_14654fc70[];
extern uint64_t g_1469e2550;
extern uint32_t g_149aa29a0;
extern uint32_t g_149aa29a4;
extern uint32_t g_149aa29a8;
extern uint32_t g_149aa29ac;
extern uint32_t g_149aa29b0;
extern uint32_t g_149aa29b4;

uint64_t sub_142c20440(struct s_142c20440_0 *a1);
uint64_t sub_142c20490(struct s_142c20490_0 *a1);
struct s_142c204d0_0 *sub_142c204d0(struct s_142c204d0_0 *a1);
int8_t class_146347e10__vf2(uint64_t a1, uint32_t a2);
void *sub_142c20590(uint64_t a1, void *a2);
void sub_142c205d0(uint64_t a1, struct class_146348010 *a2);
int8_t class_146348010__vf2(uint64_t a1, uint32_t a2);
void *class_146348010__vf3(uint64_t a1, void *a2);
struct class_14634cdf0 *sub_142c20780(void);
void sub_142c207d0(uint64_t a1, struct class_14634cdf0 *a2);
struct class_14659e650 *class_14634cdf0__vf1(void);
int8_t class_14634cdf0__vf2(uint64_t a1, uint32_t a2);
void *class_14634cdf0__vf3(uint64_t a1, void *a2);
uint128_t sub_142c209a0(float a1, float a2);
uint128_t sub_142c209e0(struct s_142c20a40_0 *a1);
int32_t sub_142c20a40(struct s_142c20a40_0 *a1, struct s_142c20a40_1 *a2, uint8_t a3);
int32_t sub_142c20b80(struct s_142c20b80_0 *a1);
void sub_142c20bb0(uint64_t a1, struct class_14634cdb0 *a2);
int8_t class_14634cdb0__vf2(uint64_t a1, uint32_t a2);
void *class_14634cdb0__vf3(uint64_t a1, void *a2);
float sub_142c20d60(struct s_142c20a40_0 *a1);
void sub_142c20dc0(uint64_t a1, struct class_146347fd0 *a2);
int8_t class_146347fd0__vf2(uint64_t a1, uint32_t a2);
void *class_146347fd0__vf3(uint64_t a1, void *a2);
uint64_t sub_142c21430(struct s_142c21430_0 *a1);
int32_t sub_142c21480(struct class_1463484e0 *a1, struct s_142c21480_1 *a2, struct s_142c21480_2 *a3, void *a4, uint64_t a5, uint64_t a6);
float sub_142c21c00(struct s_142c21c00_0 *a1);
float sub_142c21c20(struct s_142c21c20_0 *a1, struct s_142c21f40_0 *a2, int32_t a3);
float sub_142c21f20(struct s_142c21f20_0 *a1);
void sub_142c21f40(struct s_142c21f40_0 *a1, void *a2, int32_t a3);
float sub_142c21fa0(float a1, float a2, float a3, float a4);
float sub_142c22040(uint128_t a1);
float sub_142c221b0(struct s_142c221b0_0 *a1);
float sub_142c221d0(struct s_142c221d0_0 *a1);
int32_t sub_142c221f0(struct s_142c221f0_0 *a1, struct s_142c21f40_0 *a2, int32_t a3);
int32_t sub_142c22460(struct s_142c22460_0 *a1);
int32_t sub_142c22480(struct s_142c22480_0 *a1);
uint64_t sub_142c224a0(struct s_1450718c0_0 *a1);
void sub_142c224b0(struct s_142c224b0_0 *a1);
void sub_142c22560(uint64_t a1, struct class_146347f90 *a2);
int8_t class_146347f90__vf2(uint64_t a1, uint32_t a2);
void *class_146347f90__vf3(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
