#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_140987bb0_16 s_1400016d0_33
#define s_140987bb0_32 s_1400016d0_33
#define s_140988390_1 s_1400016d0_33
#define s_140988690_36 s_1400016d0_33
#define s_140988a80_32 s_140095710_0
#define s_1409893b0_0 s_140095710_0
#define s_140988a80_33 s_1400d0610_32
#define s_140987ca0_33 s_140987c20_32
#define s_140987d50_16 s_140987c20_32
#define s_140988390_34 s_140987c20_32
#define s_140988590_33 s_140987c20_32
#define s_140987c20_33 s_140003340_34
#define s_140987e20_32 s_1404f25f0_34
#define s_140987e20_33 s_140084350_38
#define s_140987f20_0 s_14019a7d0_32
#define s_140988390_32 s_1402652e0_34
#define s_140988490_32 s_140001550_32
#define s_140988490_33 s_140003a10_33
#define s_140988490_34 s_14000bb80_33
#define s_140988490_35 s_140247060_32
#define s_140988590_32 s_140069d60_32
#define s_140988590_35 s_140151410_33
#define s_140988690_32 s_1400152e0_32
#define s_140988690_33 s_1400095e0_32
#define s_140988690_35 s_14003aff0_32
#define s_140988690_37 s_1400019e0_34
#define s_140988690_38 s_140001440_34
#define s_140988a80_34 s_140988990_32
#define s_1409891d0_32 s_140988990_32
#define s_1409899c0_32 s_140988990_32
#define s_140989b20_32 s_140988990_32
#define s_140988a80_35 s_1400dd220_37
#define s_140988cb0_33 s_14000bb80_34
#define s_1409893b0_32 s_14000bb80_34
#define s_1409894c0_1 s_140988f30_1
#define s_140989670_32 s_1400554e0_0
#define s_1409898b0_0 s_140003fc0_0
#define s_1409898b0_32 s_1400db110_32

#define FD_SLOTS_class_1465b7cd0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465b7cd0_vtbl { FD_SLOTS_class_1465b7cd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7cd0_vtbl) == 72, "");
#define FD_SLOTS_class_1465b8210 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465b8210_vtbl { FD_SLOTS_class_1465b8210 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8210_vtbl) == 40, "");
#define FD_SLOTS_class_1465b8240 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465b8240_vtbl { FD_SLOTS_class_1465b8240 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8240_vtbl) == 40, "");
#define FD_SLOTS_class_1465bd9b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465bd9b0_vtbl { FD_SLOTS_class_1465bd9b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bd9b0_vtbl) == 40, "");
#define FD_SLOTS_class_146645be0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146645be0_vtbl { FD_SLOTS_class_146645be0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645be0_vtbl) == 24, "");
#define FD_SLOTS_class_146708a60 FD_SLOTS_class_1463cd890
struct class_146708a60_vtbl { FD_SLOTS_class_146708a60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146708a60_vtbl) == 392, "");
#define FD_FIELDS_class_1465b7cd0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_146645be0 *f0x8_p; }; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            union { uint32_t f0x44_32; float f0x44_f32; }; \
            uint8_t _pad_0x48[40]; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[2]; \
            uint8_t f0x76_8; \
            uint8_t f0x77_8; \
            uint8_t f0x78_8; \
            uint8_t f0x79_8; \
            uint8_t f0x7a_8; \
            uint8_t f0x7b_8; \
            uint32_t f0x7c_32; \
            union { uint32_t f0x80_32; float f0x80_f32; }; \
            uint32_t f0x84_32; \
            union { uint32_t f0x88_32; float f0x88_f32; }; \
            uint8_t _pad_0x8c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[124]; \
            uint64_t f0x84_64; \
        }; \
    };
struct class_1465b7cd0 { union { struct class_1465b7cd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b7cd0 
#ifdef __cplusplus
struct class_1465b7cd0 * ctor(struct class_146645be0 *a2); struct class_1465b7cd0 * vf3(uint32_t a2); struct class_146645be0 * sub_140987d50(); uint64_t vf5(); void sub_140987b50(); void sub_140987bb0(); void sub_140987c20(); void sub_140987ca0(uint32_t a2); void sub_140987e20(); void sub_140988390(struct s_1400016d0_33 *a2); void sub_140988490(void *a2); void sub_140988590(struct class_1462e6510 *a2); void sub_140988690(struct class_1462e6510 *a2); void sub_144223190();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7cd0) == 144, "");
#define FD_FIELDS_class_1465b8210 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64; \
            uint64_t f0x38_64;  \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            union { uint32_t f0x44_32; float f0x44_f32; }; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            uint32_t f0x4c_32; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            union { uint32_t f0x54_32; float f0x54_f32; }; \
            uint8_t _pad_0x58[24]; \
            uint8_t f0x70_8; \
            uint8_t f0x71_8; \
            uint8_t f0x72_8; \
            uint8_t _pad_0x73[1]; \
            uint32_t f0x74_32; \
            uint8_t _pad_0x78[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[56]; \
            uint64_t f0x40_64; \
            uint64_t f0x48_64; \
            uint8_t _pad1_0x50[32]; \
            uint16_t f0x70_16; \
        }; \
    };
struct class_1465b8210 { union { struct class_1465b8210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b8210 
#ifdef __cplusplus
double vf1(void *a2); struct class_1465b8210 * ctor(struct s_140093020_32 *a2); struct class_1465b8210 * ctor_2(struct s_140001830_35 *a2); struct class_1465b8210 * deleting_dtor(uint32_t a2); uint64_t sub_140989120(void *a2, void *a3); void dtor(); void sub_140989290(uint32_t a2, void *a3); void sub_1456e1cd0(uint32_t a2); void sub_1456e1db0(void *a2, uint32_t a3); void sub_1456e1f20(void *a2, void *a3, uint32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8210) == 128, "");
#define FD_FIELDS_class_1465b8240 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[16]; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            union { uint32_t f0x44_32; float f0x44_f32; }; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            uint32_t f0x4c_32; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            union { uint32_t f0x54_32; float f0x54_f32; }; \
            uint8_t _pad_0x58[24]; \
            uint8_t f0x70_8; \
            uint8_t f0x71_8; \
            uint8_t f0x72_8; \
            uint8_t _pad_0x73[1]; \
            uint32_t f0x74_32; \
            uint8_t _pad_0x78[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[56]; \
            uint64_t f0x40_64; \
            uint64_t f0x48_64; \
            uint8_t _pad1_0x50[32]; \
            uint16_t f0x70_16; \
        }; \
    };
struct class_1465b8240 { union { struct class_1465b8240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b8240 
#ifdef __cplusplus
double vf1(void *a2); int32_t sub_144221d90(void *a2, void *a3); struct class_1465b8240 * ctor(struct s_14059f250_1 *a2); struct class_1465b8240 * ctor_2(struct s_140001830_35 *a2); struct class_1465b8240 * deleting_dtor(uint32_t a2); void dtor(); void sub_144221eb0(uint32_t a2, void *a3); void sub_144221fa0(void *a2, uint32_t a3); void sub_144222200(void *a2, void *a3, uint32_t a4); void sub_144222480(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8240) == 128, "");
#define FD_FIELDS_class_1465bd9b0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[16]; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            union { uint32_t f0x44_32; float f0x44_f32; }; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            uint32_t f0x4c_32; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            union { uint32_t f0x54_32; float f0x54_f32; }; \
            uint8_t _pad_0x58[24]; \
            uint8_t f0x70_8; \
            uint8_t f0x71_8; \
            uint8_t f0x72_8; \
            uint8_t _pad_0x73[1]; \
            uint32_t f0x74_32; \
            uint8_t _pad_0x78[8]; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint64_t f0x88_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[56]; \
            uint64_t f0x40_64; \
            uint64_t f0x48_64; \
            uint8_t _pad1_0x50[32]; \
            uint16_t f0x70_16; \
        }; \
    };
struct class_1465bd9b0 { union { struct class_1465bd9b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bd9b0 
#ifdef __cplusplus
double vf1(void *a2); int32_t sub_145435180(void *a2, void *a3); int8_t vf3(); struct class_1465bd9b0 * ctor(uint64_t a2); struct class_1465bd9b0 * deleting_dtor(uint32_t a2); void dtor(); void sub_140988110(); void sub_140988990(uint32_t a2, void *a3); void sub_140988a80(void *a2, uint32_t a3); void sub_140988c80(void *a2, void *a3, uint64_t a4); void sub_140988cb0(void *a2, void *a3, uint32_t a4); void sub_1409891d0(uint32_t a2); void sub_140989670(); void sub_1409899c0(); void sub_140989b20(float a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bd9b0) == 144, "");
#define FD_FIELDS_class_146645be0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[36]; \
    union { uint32_t f0x38_32; float f0x38_f32; }; \
    uint8_t _pad_0x3c[16]; \
    union { uint32_t f0x4c_32; float f0x4c_f32; }; \
    union { uint32_t f0x50_32; float f0x50_f32; }; \
    union { uint32_t f0x54_32; float f0x54_f32; }; \
    union { uint32_t f0x58_32; float f0x58_f32; }; \
    uint8_t _pad_0x5c[4]; \
    union { uint32_t f0x60_32; float f0x60_f32; }; \
    uint8_t _pad_0x64[4]; \
    uint32_t f0x68_32; \
    uint32_t f0x6c_32; \
    uint64_t f0x70_64;  \
    uint32_t f0x78_32; \
    uint32_t f0x7c_32; \
    uint64_t f0x80_64;
struct class_146645be0 { union { struct class_146645be0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645be0 
#ifdef __cplusplus
struct class_1465b7cd0 * vf2(); struct class_146645be0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645be0) == 136, "");
#define FD_FIELDS_class_146708a60 FD_FIELDS_class_1463cd890 \
    union { uint32_t f0x98_32; float f0x98_f32; }; \
    uint8_t _pad_0x9c[4];
struct class_146708a60 { union { struct class_146708a60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146708a60 
#ifdef __cplusplus
struct class_146708a60 * ctor(uint64_t a2); void vf40(uint64_t a2, uint32_t a3); void vf41(uint64_t a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146708a60) == 160, "");
struct s_140987c20_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[16];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[4];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[8];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140987c20_32) == 136, "");
struct s_140987ca0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[548];
    uint8_t f0x234_8;
    uint8_t _pad_0x235[1915];
    uint32_t f0x9b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140987ca0_32) == 2484, "");
struct s_140988390_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[40];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[107];
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[90];
            uint8_t f0xfa_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140988390_33) == 251, "");
struct s_140988590_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[176];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140988590_34) == 224, "");
struct s_140988690_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[22];
    uint16_t f0x3e_16;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140988690_34) == 68, "");
struct s_140988990_32 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[3];
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[32];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[68];
    uint64_t f0xb8_64;
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140988990_32) == 193, "");
struct s_140988cb0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[24];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[1528];
            uint32_t f0x620_32;
            uint8_t _pad_0x624[4];
            uint64_t f0x628_64;
            uint8_t _pad_0x630[48];
            uint32_t f0x660_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140988cb0_32) == 1636, "");
struct s_140988f30_1 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[11];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140988f30_1) == 28, "");
struct s_1409890e0_0 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409890e0_0) == 48, "");
struct s_140989290_32 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[3];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t f0x50_8;
    uint8_t _pad_0x51[7];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140989290_32) == 89, "");
struct s_140989830_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140989830_0) == 16, "");
#define s_140988590_1 class_1462e6510
#define s_140987b50_0 class_1465b7cd0
#define s_140987c20_0 class_1465b7cd0
#define s_140987ca0_0 class_1465b7cd0
#define s_140987d50_0 class_1465b7cd0
#define s_140987e20_0 class_1465b7cd0
#define s_140988390_0 class_1465b7cd0
#define s_140988490_0 class_1465b7cd0
#define s_140988590_0 class_1465b7cd0
#define s_140988690_0 class_1465b7cd0
#define s_1409880f0_0 class_1465b8210
#define s_140989120_0 class_1465b8210
#define s_140989290_0 class_1465b8210
#define s_140988110_0 class_1465bd9b0
#define s_140988990_0 class_1465bd9b0
#define s_140988a80_0 class_1465bd9b0
#define s_140988cb0_0 class_1465bd9b0
#define s_1409891d0_0 class_1465bd9b0
#define s_140989670_0 class_1465bd9b0
#define s_1409899c0_0 class_1465bd9b0
#define s_140989b20_0 class_1465bd9b0
#define s_140987f10_0 class_146708a60

struct class_1462e6510;
struct class_1465b7cd0;
struct class_1465b8210;
struct class_1465b8240;
struct class_1465bd9b0;
struct class_146645be0;
struct class_146708a60;
struct s_14019a7d0_32;
#define s_1409880f0_0 class_1465b8210
struct class_1465b8210;
struct s_1400016d0_33;
#define s_140988590_1 class_1462e6510
struct class_1462e6510;
struct s_140988f30_1;
struct s_1409890e0_0;
struct s_140095710_0;
struct s_140988f30_1;
struct s_140989830_0;
struct s_140003fc0_0;
struct s_1456e2150_1;

extern v128_t g_149a62770;
extern uint8_t g_14a945154[];
extern uint32_t g_14a945158;
extern uint64_t g_14ab76ed8;

float sub_140987f10(struct class_146708a60 *a1);
int8_t sub_140987f20(struct s_140987f20_0 *a1);
int8_t sub_1409880f0(struct s_1409880f0_0 *a1);
void sub_140988f30(void *a1, struct s_140988f30_1 *a2, void *a3);
float sub_1409890e0(struct s_1409890e0_0 *a1);
void sub_1409893b0(struct s_1409893b0_0 *a1);
void sub_1409894c0(void *a1, struct s_1409894c0_1 *a2, void *a3);
struct s_140989830_0 *sub_140989830(struct s_140989830_0 *a1, struct s_1456e2150_1 *a2);
struct s_1409898b0_0 *sub_1409898b0(struct s_1409898b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
