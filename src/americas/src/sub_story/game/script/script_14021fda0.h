#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc9c0.h"
#define s_140224590_0 s_1400016d0_33
#define s_14021fda0_0 s_14003ef50_0
#define s_14021ff90_1 s_14003ef50_0
#define s_140221bf0_34 s_14003ef50_0
#define s_140221fc0_33 s_14003ef50_0
#define s_140222c10_0 s_14003ef50_0
#define s_140223d10_0 s_14003ef50_0
#define s_140224240_0 s_14003ef50_0
#define s_140221bf0_35 s_14003ef50_33
#define s_140221fc0_34 s_14003ef50_33
#define s_14021ff90_3 s_1400485b0_0
#define s_140221ad0_0 s_1400485b0_0
#define s_140221bf0_1 s_1400485b0_0
#define s_140221fc0_1 s_1400485b0_0
#define s_140222bb0_1 s_1400485b0_0
#define s_1402233b0_32 s_1400485b0_0
#define s_140223590_2 s_1400485b0_0
#define s_140224000_34 s_1400485b0_0
#define s_140224c20_1 s_1400485b0_0
#define s_14021ff90_43 s_1401767c0_0
#define s_1402232b0_1 s_1401767c0_0
#define s_140223590_36 s_1401767c0_0
#define s_1402232b0_32 s_140176800_0
#define s_140221f20_1 s_1401decb0_36
#define s_14021ff90_32 s_14021f800_32
#define s_140221ad0_32 s_14021f800_32
#define s_140221bf0_32 s_14021f800_32
#define s_140221fc0_32 s_14021f800_32
#define s_140222bb0_32 s_14021f800_32
#define s_140224c20_32 s_14021f800_32
#define s_14021ff90_39 s_14021f800_35
#define s_14021fda0_32 s_14021fd30_32
#define s_14021fe30_33 s_1401432d0_34
#define s_140222bb0_2 s_14021ff90_2
#define s_1402233b0_0 s_14021ff90_2
#define s_140223590_0 s_14021ff90_2
#define s_140224000_0 s_14021ff90_2
#define s_14021ff90_33 s_140003c30_33
#define s_14021ff90_36 s_140004550_0
#define s_14021ff90_38 s_140007de0_32
#define s_14021ff90_40 s_140040ec0_34
#define s_14021ff90_41 s_140002320_36
#define s_14021ff90_42 s_140006c10_32
#define s_14021ff90_44 s_140001440_34
#define s_14021ff90_45 s_140014c20_0
#define s_14021ff90_46 s_140001440_34
#define s_14021ff90_47 s_140003c30_33
#define s_14021ff90_48 s_140001440_34
#define s_14021ff90_49 s_140002320_36
#define s_14021ff90_50 s_140006c10_32
#define s_14021ff90_51 s_140014c20_0
#define s_14021ff90_52 s_14000b5b0_33
#define s_14021ff90_53 s_14000b5b0_33
#define s_14021ff90_54 s_140002320_36
#define s_14021ff90_55 s_140001440_34
#define s_14021ff90_56 s_140001440_34
#define s_14021ff90_57 s_140001440_34
#define s_140221b30_32 s_1401432d0_34
#define s_140221b90_0 s_140060340_1
#define s_140221e90_0 s_140221bf0_33
#define s_140221f20_0 s_140221bf0_33
#define s_140221fc0_0 s_140221bf0_33
#define s_140222100_0 s_140221bf0_33
#define s_140222710_32 s_140001550_32
#define s_140222710_33 s_140003a10_33
#define s_140222710_34 s_140003fc0_33
#define s_140222c10_33 s_140001440_34
#define s_140223280_0 s_1400095a0_32
#define s_140223d10_1 s_1402232b0_2
#define s_140223590_32 s_14003d350_38
#define s_140223590_34 s_140001440_34
#define s_140223590_35 s_140001440_34
#define s_140223590_38 s_140121f20_32
#define s_140223590_39 s_1400019e0_34
#define s_140223590_40 s_140001440_34
#define s_140223590_41 s_140001440_34
#define s_140224000_32 s_1401279b0_32
#define s_140224000_33 s_14014da20_64
#define s_140224000_35 s_140001440_34
#define s_140224000_36 s_1400019e0_34
#define s_140224240_33 s_140001440_34
#define s_1402246e0_32 s_140001550_33
#define s_1402249b0_1 s_14002cd70_41
#define s_1402249b0_16 s_14000b5b0_33
#define s_1402249b0_33 s_140001440_34
#define s_140224c20_33 s_140001440_34
#define s_140224c20_34 s_140003730_35
#define s_140e810a0_0 s_1403222f0_0
#define s_144dece10_1 s_1400016d0_33
#define s_1452b3020_0 s_1400b2cf0_38
#define s_1454c6f00_1 s_141799f00_1

#define FD_SLOTS_class_14631ec50 FD_SLOTS_class_146307620
struct class_14631ec50_vtbl { FD_SLOTS_class_14631ec50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631ec50_vtbl) == 40, "");
#define FD_SLOTS_class_1461fec20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1461fec20_vtbl { FD_SLOTS_class_1461fec20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fec20_vtbl) == 16, "");
#define FD_SLOTS_class_14631ebf0 FD_SLOTS_class_14631eb30
struct class_14631ebf0_vtbl { FD_SLOTS_class_14631ebf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631ebf0_vtbl) == 88, "");
#define FD_SLOTS_class_146683f40 FD_SLOTS_class_14631ec50
struct class_146683f40_vtbl { FD_SLOTS_class_146683f40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146683f40_vtbl) == 40, "");
#define FD_SLOTS_class_1465f4550 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465f4550_vtbl { FD_SLOTS_class_1465f4550 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f4550_vtbl) == 48, "");
#define FD_SLOTS_class_146681a90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146681a90_vtbl { FD_SLOTS_class_146681a90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146681a90_vtbl) == 32, "");
#define FD_SLOTS_class_1466823a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall;
struct class_1466823a0_vtbl { FD_SLOTS_class_1466823a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466823a0_vtbl) == 32, "");
#define FD_SLOTS_class_1466e5690 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1466e5690_vtbl { FD_SLOTS_class_1466e5690 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e5690_vtbl) == 40, "");
#define FD_FIELDS_class_14631ec50 FD_FIELDS_class_146307620
struct class_14631ec50 { union { struct class_14631ec50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631ec50 
#ifdef __cplusplus
struct class_14631ec50 * ctor(); struct class_14631ec50 * deleting_dtor(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631ec50) == 12, "");
#define FD_FIELDS_class_1461fec20 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[4]; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint8_t _pad_0x20[4]; \
    uint16_t f0x24_16; \
    uint16_t f0x26_16;
struct class_1461fec20 { union { struct class_1461fec20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fec20 
#ifdef __cplusplus
int32_t vf1(uint32_t a2, uint64_t a3); struct class_1461fec20 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fec20) == 40, "");
#define FD_FIELDS_class_14631ebf0 FD_FIELDS_class_14631eb30 \
    uint8_t _pad_0x31[7]; \
    uint64_t f0x38_64;  \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[3]; \
    uint8_t f0x4f_8;
struct class_14631ebf0 { union { struct class_14631ebf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631ebf0 
#ifdef __cplusplus
struct class_14631ebf0 * ctor(); struct class_14631ebf0 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf3(); uint64_t vf9(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631ebf0) == 80, "");
#define FD_FIELDS_class_146683f40 FD_FIELDS_class_14631ec50 \
    uint8_t _pad_0xc[4]; \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[6]; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32;
struct class_146683f40 { union { struct class_146683f40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146683f40 
#ifdef __cplusplus
struct class_146683f40 * ctor(); struct class_146683f40 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf3(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146683f40) == 36, "");
#define FD_FIELDS_class_1465f4550 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint8_t _pad_0x28[120]; \
            uint8_t f0xa0_8; \
            uint8_t _pad_0xa1[3]; \
            uint32_t f0xa4_32; \
            uint32_t f0xa8_32; \
            uint32_t f0xac_32; \
            uint8_t _pad_0xb0[4]; \
            uint16_t f0xb4_16; \
            uint8_t _pad_0xb6[1]; \
            uint8_t f0xb7_8; \
            uint8_t _pad_0xb8[1]; \
            uint8_t f0xb9_8; \
            uint16_t f0xba_16; \
            uint8_t f0xbc_8; \
            uint8_t f0xbd_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[160]; \
            uint64_t f0xa8_64; \
            uint8_t _pad1_0xb0[7]; \
            uint16_t f0xb7_16; \
        }; \
    };
struct class_1465f4550 { union { struct class_1465f4550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f4550 
#ifdef __cplusplus
int8_t vf4(); struct class_1465f4550 * ctor(void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6, uint8_t a7); struct class_1465f4550 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f4550) == 190, "");
#define FD_FIELDS_class_146681a90 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[1112]; \
            uint64_t f0x460_64;  \
            uint64_t f0x468_64; \
            uint32_t f0x470_32; \
            uint16_t f0x474_16; \
            uint8_t f0x476_8; \
            uint8_t _pad_0x477[1]; \
            uint64_t f0x478_64;  \
            uint64_t f0x480_64; \
            uint32_t f0x488_32; \
            uint16_t f0x48c_16; \
            uint8_t f0x48e_8; \
            uint8_t _pad_0x48f[1]; \
            uint64_t f0x490_64;  \
            uint64_t f0x498_64; \
            uint32_t f0x4a0_32; \
            uint8_t f0x4a4_8; \
            uint8_t f0x4a5_8; \
            uint8_t f0x4a6_8; \
            uint8_t _pad_0x4a7[1]; \
            uint64_t f0x4a8_64;  \
            uint64_t f0x4b0_64; \
            uint32_t f0x4b8_32; \
            uint16_t f0x4bc_16; \
            uint8_t f0x4be_8; \
            uint8_t _pad_0x4bf[1]; \
            uint64_t f0x4c0_64;  \
            uint64_t f0x4c8_64; \
            uint32_t f0x4d0_32; \
            uint16_t f0x4d4_16; \
            uint8_t f0x4d6_8; \
            uint8_t _pad_0x4d7[1]; \
            uint64_t f0x4d8_64;  \
            uint64_t f0x4e0_64; \
            uint32_t f0x4e8_32; \
            uint16_t f0x4ec_16; \
            uint8_t f0x4ee_8; \
            uint8_t _pad_0x4ef[1]; \
            uint64_t f0x4f0_64;  \
            uint64_t f0x4f8_64; \
            uint32_t f0x500_32; \
            uint16_t f0x504_16; \
            uint8_t f0x506_8; \
            uint8_t _pad_0x507[1]; \
            uint64_t f0x508_64;  \
            uint64_t f0x510_64; \
            uint32_t f0x518_32; \
            uint8_t f0x51c_8; \
            uint8_t f0x51d_8; \
            uint8_t f0x51e_8; \
            uint8_t _pad_0x51f[1]; \
            uint64_t f0x520_64;  \
            uint64_t f0x528_64; \
            uint32_t f0x530_32; \
            uint16_t f0x534_16; \
            uint8_t f0x536_8; \
            uint8_t _pad_0x537[1]; \
            uint64_t f0x538_64; \
            uint32_t f0x540_32; \
            uint8_t _pad_0x544[124]; \
            uint64_t f0x5c0_64; \
            uint8_t _pad_0x5c8[328]; \
            uint32_t f0x710_32; \
            uint8_t _pad_0x714[236]; \
            uint32_t f0x800_32; \
            uint8_t _pad_0x804[316]; \
            uint64_t f0x940_64; \
            uint32_t f0x948_32; \
            uint64_t f0x94c_64; \
            uint8_t f0x954_8; \
            uint8_t _pad_0x955[395]; \
            uint32_t f0xae0_32; \
            uint8_t _pad_0xae4[16]; \
            uint32_t f0xaf4_32; \
            uint64_t f0xaf8_64; \
            uint8_t _pad_0xb00[124]; \
            uint64_t f0xb7c_64; \
            uint8_t _pad_0xb84[16]; \
            uint64_t f0xb94_64; \
            uint8_t _pad_0xb9c[28]; \
            uint32_t f0xbb8_32; \
            uint8_t _pad_0xbbc[4]; \
            uint32_t f0xbc0_32; \
            uint8_t _pad_0xbc4[21]; \
            uint8_t f0xbd9_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[2040]; \
            uint64_t f0x800_64; \
        }; \
    };
struct class_146681a90 { union { struct class_146681a90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146681a90 
#ifdef __cplusplus
struct class_146681a90 * ctor(); struct class_146681a90 * vf0(uint32_t a2); void vf3(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146681a90) == 3034, "");
#define FD_FIELDS_class_1466823a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[800]; \
            uint64_t f0x328_64;  \
            uint64_t f0x330_64; \
            uint32_t f0x338_32; \
            uint8_t _pad_0x33c[16]; \
            uint32_t f0x34c_32; \
            uint64_t f0x350_64;  \
            uint64_t f0x358_64; \
            uint32_t f0x360_32; \
            uint64_t f0x364_64; \
            uint64_t f0x36c_64; \
            uint32_t f0x374_32; \
            uint64_t f0x378_64;  \
            uint64_t f0x380_64; \
            uint64_t f0x388_64; \
            uint8_t _pad_0x390[16]; \
            uint64_t f0x3a0_64;  \
            uint64_t f0x3a8_64; \
            uint32_t f0x3b0_32; \
            uint32_t f0x3b4_32; \
            uint32_t f0x3b8_32; \
            uint32_t f0x3bc_32; \
            uint32_t f0x3c0_32; \
            uint32_t f0x3c4_32; \
            uint64_t f0x3c8_64;  \
            uint64_t f0x3d0_64; \
            uint32_t f0x3d8_32; \
            uint64_t f0x3dc_64; \
            uint64_t f0x3e4_64; \
            uint32_t f0x3ec_32; \
            uint64_t f0x3f0_64;  \
            uint64_t f0x3f8_64; \
            uint64_t f0x400_64; \
            uint32_t f0x408_32; \
            uint64_t f0x40c_64; \
            uint32_t f0x414_32; \
            uint64_t f0x418_64;  \
            uint64_t f0x420_64; \
            uint32_t f0x428_32; \
            uint32_t f0x42c_32; \
            uint32_t f0x430_32; \
            uint32_t f0x434_32; \
            uint32_t f0x438_32; \
            uint32_t f0x43c_32; \
            uint64_t f0x440_64; \
            uint32_t f0x448_32; \
            uint8_t _pad_0x44c[4]; \
            uint64_t f0x450_64; \
            uint32_t f0x458_32; \
            uint8_t _pad_0x45c[356]; \
            uint64_t f0x5c0_64; \
            uint8_t _pad_0x5c8[568]; \
            uint64_t f0x800_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[1468]; \
            uint32_t f0x5c4_32; \
            uint8_t _pad1_0x5c8[572]; \
            uint32_t f0x804_32; \
        }; \
    };
struct class_1466823a0 { union { struct class_1466823a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466823a0 
#ifdef __cplusplus
struct class_1466823a0 * ctor(); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466823a0) == 2056, "");
#define FD_FIELDS_class_1466e5690 \
    uint32_t f0x8_32;
struct class_1466e5690 { union { struct class_1466e5690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e5690 
#ifdef __cplusplus
int8_t vf1(struct s_140014c20_0 *a2); struct class_1466e5690 * ctor(void *a2); void sub_142a94b90(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e5690) == 12, "");
struct s_14021fe30_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14021fe30_32) == 72, "");
struct s_14021ff90_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[36];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[20];
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint64_t f0xd4_64;
    uint32_t f0xdc_32;
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint32_t f0xec_32;
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint8_t f0x104_8;
    uint8_t f0x105_8;
    uint8_t f0x106_8;
    uint8_t f0x107_8;
    uint8_t f0x108_8;
    uint8_t f0x109_8;
    uint8_t f0x10a_8;
    uint8_t f0x10b_8;
    uint8_t f0x10c_8;
    uint8_t f0x10d_8;
    uint8_t f0x10e_8;
    uint8_t f0x10f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14021ff90_2) == 272, "");
struct s_14021ff90_34 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14021ff90_34) == 112, "");
struct s_14021ff90_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14021ff90_35) == 32, "");
struct s_14021ff90_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[219];
    uint8_t f0x103_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14021ff90_37) == 260, "");
struct s_140221a20_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140221a20_0) == 16, "");
struct s_140221a80_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140221a80_32) == 208, "");
struct s_140221bf0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140221bf0_0) == 80, "");
struct s_140221bf0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[228];
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint8_t _pad_0x108[240];
            uint64_t f0x1f8_64;
            uint8_t _pad_0x200[8];
            uint64_t f0x208_64;
            uint32_t f0x210_32;
            uint8_t f0x214_8;
            uint8_t f0x215_8;
            uint8_t f0x216_8;
            uint8_t _pad_0x217[9];
            uint64_t f0x220_64;
            uint32_t f0x228_32;
            uint8_t f0x22c_8;
            uint8_t f0x22d_8;
            uint8_t f0x22e_8;
            uint8_t _pad_0x22f[9];
            uint64_t f0x238_64;
            uint32_t f0x240_32;
            uint8_t f0x244_8;
            uint8_t f0x245_8;
            uint8_t f0x246_8;
            uint8_t _pad_0x247[9];
            uint64_t f0x250_64;
            uint32_t f0x258_32;
            uint8_t f0x25c_8;
            uint8_t f0x25d_8;
            uint8_t f0x25e_8;
            uint8_t _pad_0x25f[9];
            uint64_t f0x268_64;
            uint32_t f0x270_32;
            uint8_t f0x274_8;
            uint8_t f0x275_8;
            uint8_t f0x276_8;
            uint8_t _pad_0x277[9];
            uint64_t f0x280_64;
            uint32_t f0x288_32;
            uint8_t f0x28c_8;
            uint8_t f0x28d_8;
            uint8_t f0x28e_8;
            uint8_t _pad_0x28f[9];
            uint64_t f0x298_64;
            uint32_t f0x2a0_32;
            uint8_t f0x2a4_8;
            uint8_t f0x2a5_8;
            uint8_t f0x2a6_8;
            uint8_t _pad_0x2a7[1];
            uint32_t f0x2a8_32;
            union { uint32_t f0x2ac_32; float f0x2ac_f32; };
            union { uint32_t f0x2b0_32; float f0x2b0_f32; };
            union { uint32_t f0x2b4_32; float f0x2b4_f32; };
            union { uint32_t f0x2b8_32; float f0x2b8_f32; };
            union { uint32_t f0x2bc_32; float f0x2bc_f32; };
            union { uint32_t f0x2c0_32; float f0x2c0_f32; };
            union { uint32_t f0x2c4_32; float f0x2c4_f32; };
            union { uint32_t f0x2c8_32; float f0x2c8_f32; };
            union { uint32_t f0x2cc_32; float f0x2cc_f32; };
            uint32_t f0x2d0_32;
            union { uint32_t f0x2d4_32; float f0x2d4_f32; };
            union { uint32_t f0x2d8_32; float f0x2d8_f32; };
            uint32_t f0x2dc_32;
            uint8_t _pad_0x2e0[12];
            uint32_t f0x2ec_32;
            uint32_t f0x2f0_32;
            uint8_t _pad_0x2f4[4];
            uint32_t f0x2f8_32;
            uint8_t _pad_0x2fc[12];
            uint32_t f0x308_32;
            uint32_t f0x30c_32;
            uint8_t _pad_0x310[4];
            uint32_t f0x314_32;
            uint64_t f0x318_64;
            uint8_t f0x320_8;
            uint8_t _pad_0x321[43];
            uint16_t f0x34c_16;
            uint8_t _pad_0x34e[38];
            uint16_t f0x374_16;
            uint8_t _pad_0x376[38];
            uint16_t f0x39c_16;
            uint8_t _pad_0x39e[38];
            uint16_t f0x3c4_16;
            uint8_t _pad_0x3c6[38];
            uint16_t f0x3ec_16;
            uint8_t _pad_0x3ee[38];
            uint16_t f0x414_16;
            uint8_t _pad_0x416[38];
            uint16_t f0x43c_16;
            uint8_t _pad_0x43e[2];
            uint32_t f0x440_32;
            uint8_t _pad_0x444[4];
            uint32_t f0x448_32;
            uint8_t _pad_0x44c[4];
            uint64_t f0x450_64;
            uint8_t _pad_0x458[16];
            uint64_t f0x468_64;
            uint32_t f0x470_32;
            uint16_t f0x474_16;
            uint8_t _pad_0x476[10];
            uint64_t f0x480_64;
            uint32_t f0x488_32;
            uint16_t f0x48c_16;
            uint8_t _pad_0x48e[10];
            uint64_t f0x498_64;
            uint32_t f0x4a0_32;
            uint8_t f0x4a4_8;
            uint8_t f0x4a5_8;
            uint8_t _pad_0x4a6[10];
            uint64_t f0x4b0_64;
            uint32_t f0x4b8_32;
            uint16_t f0x4bc_16;
            uint8_t _pad_0x4be[10];
            uint64_t f0x4c8_64;
            uint32_t f0x4d0_32;
            uint8_t f0x4d4_8;
            uint8_t f0x4d5_8;
            uint8_t _pad_0x4d6[10];
            uint64_t f0x4e0_64;
            uint32_t f0x4e8_32;
            uint16_t f0x4ec_16;
            uint8_t _pad_0x4ee[2];
            uint64_t f0x4f0_64;
            uint64_t f0x4f8_64;
            uint32_t f0x500_32;
            uint8_t f0x504_8;
            uint8_t f0x505_8;
            uint8_t f0x506_8;
            uint8_t _pad_0x507[1];
            uint64_t f0x508_64;
            uint64_t f0x510_64;
            uint32_t f0x518_32;
            uint8_t f0x51c_8;
            uint8_t f0x51d_8;
            uint8_t f0x51e_8;
            uint8_t _pad_0x51f[37];
            uint32_t f0x544_32;
            uint32_t f0x548_32;
            uint8_t _pad_0x54c[4];
            uint32_t f0x550_32;
            uint8_t _pad_0x554[4];
            uint32_t f0x558_32;
            uint32_t f0x55c_32;
            uint32_t f0x560_32;
            uint32_t f0x564_32;
            uint32_t f0x568_32;
            uint32_t f0x56c_32;
            uint32_t f0x570_32;
            uint32_t f0x574_32;
            uint32_t f0x578_32;
            uint32_t f0x57c_32;
            uint32_t f0x580_32;
            uint32_t f0x584_32;
            uint32_t f0x588_32;
            uint32_t f0x58c_32;
            uint32_t f0x590_32;
            uint32_t f0x594_32;
            uint32_t f0x598_32;
            uint32_t f0x59c_32;
            uint32_t f0x5a0_32;
            uint32_t f0x5a4_32;
            uint32_t f0x5a8_32;
            uint32_t f0x5ac_32;
            uint32_t f0x5b0_32;
            uint32_t f0x5b4_32;
            uint8_t _pad_0x5b8[8];
            uint32_t f0x5c0_32;
            uint32_t f0x5c4_32;
            uint8_t _pad_0x5c8[328];
            uint8_t f0x710_8;
            uint8_t _pad_0x711[175];
            union { uint32_t f0x7c0_32; float f0x7c0_f32; };
            union { uint32_t f0x7c4_32; float f0x7c4_f32; };
            union { uint32_t f0x7c8_32; float f0x7c8_f32; };
            uint8_t _pad_0x7cc[52];
            uint32_t f0x800_32;
            uint32_t f0x804_32;
            uint8_t _pad_0x808[296];
            union { uint32_t f0x930_32; float f0x930_f32; };
            union { uint32_t f0x934_32; float f0x934_f32; };
            union { uint32_t f0x938_32; float f0x938_f32; };
            uint32_t f0x93c_32;
            union { uint32_t f0x940_32; float f0x940_f32; };
            union { uint32_t f0x944_32; float f0x944_f32; };
            union { uint32_t f0x948_32; float f0x948_f32; };
            uint32_t f0x94c_32;
            uint32_t f0x950_32;
            uint8_t f0x954_8;
            uint8_t _pad_0x955[395];
            uint32_t f0xae0_32;
            uint8_t _pad_0xae4[12];
            uint32_t f0xaf0_32;
            uint16_t f0xaf4_16;
            uint16_t f0xaf6_16;
            uint64_t f0xaf8_64;
            uint64_t f0xb00_64;
            uint64_t f0xb08_64;
            uint8_t _pad_0xb10[32];
            uint32_t f0xb30_32;
            uint16_t f0xb34_16;
            uint16_t f0xb36_16;
            union { uint32_t f0xb38_32; float f0xb38_f32; };
            uint8_t f0xb3c_8;
            uint8_t f0xb3d_8;
            uint8_t _pad_0xb3e[2];
            union { uint32_t f0xb40_32; float f0xb40_f32; };
            uint32_t f0xb44_32;
            union { uint32_t f0xb48_32; float f0xb48_f32; };
            union { uint32_t f0xb4c_32; float f0xb4c_f32; };
            union { uint32_t f0xb50_32; float f0xb50_f32; };
            union { uint32_t f0xb54_32; float f0xb54_f32; };
            union { uint32_t f0xb58_32; float f0xb58_f32; };
            union { uint32_t f0xb5c_32; float f0xb5c_f32; };
            union { uint32_t f0xb60_32; float f0xb60_f32; };
            union { uint32_t f0xb64_32; float f0xb64_f32; };
            union { uint32_t f0xb68_32; float f0xb68_f32; };
            union { uint32_t f0xb6c_32; float f0xb6c_f32; };
            uint32_t f0xb70_32;
            union { uint32_t f0xb74_32; float f0xb74_f32; };
            uint32_t f0xb78_32;
            uint32_t f0xb7c_32;
            uint32_t f0xb80_32;
            union { uint32_t f0xb84_32; float f0xb84_f32; };
            union { uint32_t f0xb88_32; float f0xb88_f32; };
            union { uint32_t f0xb8c_32; float f0xb8c_f32; };
            union { uint32_t f0xb90_32; float f0xb90_f32; };
            uint32_t f0xb94_32;
            uint32_t f0xb98_32;
            uint8_t _pad_0xb9c[16];
            uint32_t f0xbac_32;
            uint32_t f0xbb0_32;
            uint32_t f0xbb4_32;
            uint32_t f0xbb8_32;
            uint32_t f0xbbc_32;
            uint32_t f0xbc0_32;
            uint32_t f0xbc4_32;
            uint32_t f0xbc8_32;
            uint16_t f0xbcc_16;
            uint16_t f0xbce_16;
            uint16_t f0xbd0_16;
            uint16_t f0xbd2_16;
            uint8_t f0xbd4_8;
            uint8_t f0xbd5_8;
            uint8_t f0xbd6_8;
            uint8_t f0xbd7_8;
            uint8_t f0xbd8_8;
            uint8_t f0xbd9_8;
            uint8_t f0xbda_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[516];
            uint16_t f0x214_16;
            uint8_t _pad1_0x216[22];
            uint16_t f0x22c_16;
            uint8_t _pad1_0x22e[46];
            uint16_t f0x25c_16;
            uint8_t _pad1_0x25e[46];
            uint16_t f0x28c_16;
            uint8_t _pad1_0x28e[22];
            uint16_t f0x2a4_16;
            uint8_t _pad1_0x2a6[26];
            uint64_t f0x2c0_64;
            uint8_t _pad1_0x2c8[4];
            uint64_t f0x2cc_64;
            uint64_t f0x2d4_64;
            uint8_t _pad1_0x2dc[552];
            uint16_t f0x504_16;
            uint8_t _pad1_0x506[22];
            uint16_t f0x51c_16;
            uint8_t _pad1_0x51e[498];
            uint32_t f0x710_32;
            uint8_t _pad1_0x714[556];
            uint64_t f0x940_64;
            uint8_t _pad1_0x948[4];
            uint64_t f0x94c_64;
            uint8_t _pad1_0x954[416];
            uint32_t f0xaf4_32;
            uint8_t _pad1_0xaf8[60];
            uint32_t f0xb34_32;
            uint64_t f0xb38_64;
            uint8_t _pad1_0xb40[60];
            uint64_t f0xb7c_64;
            uint8_t _pad1_0xb84[12];
            uint64_t f0xb90_64;
            uint8_t _pad1_0xb98[20];
            uint64_t f0xbac_64;
            uint8_t _pad1_0xbb4[24];
            uint32_t f0xbcc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140221bf0_33) == 3035, "");
struct s_140221f00_0 {
    uint8_t _pad_0x0[2804];
    uint32_t f0xaf4_32;
    uint8_t _pad_0xaf8[224];
    uint8_t f0xbd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140221f00_0) == 3033, "");
struct s_140222390_0 {
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64;
    uint8_t _pad_0x330[32];
    uint64_t f0x350_64;
    uint8_t _pad_0x358[32];
    uint64_t f0x378_64;
    uint8_t _pad_0x380[32];
    uint64_t f0x3a0_64;
    uint8_t _pad_0x3a8[32];
    uint64_t f0x3c8_64;
    uint8_t _pad_0x3d0[32];
    uint64_t f0x3f0_64;
    uint8_t _pad_0x3f8[32];
    uint64_t f0x418_64;
    uint8_t _pad_0x420[48];
    uint64_t f0x450_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140222390_0) == 1112, "");
struct s_140222490_0 {
    uint8_t _pad_0x0[1112];
    uint16_t f0x458_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140222490_0) == 1114, "");
struct s_140222490_32 {
    uint8_t _pad_0x0[1114];
    uint16_t f0x45a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140222490_32) == 1116, "");
struct s_140222bb0_0 {
    uint8_t _pad_0x0[985];
    uint8_t f0x3d9_8;
    uint8_t _pad_0x3da[54];
    uint64_t f0x410_64;
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140222bb0_0) == 1056, "");
struct s_140222c10_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[101];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140222c10_32) == 110, "");
struct s_1402232b0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t _pad_0x48[256];
            uint64_t f0x148_64;
            union { uint32_t f0x150_32; float f0x150_f32; };
            uint8_t _pad_0x154[284];
            uint64_t f0x270_64;
            uint64_t f0x278_64;
            uint8_t _pad_0x280[16];
            uint32_t f0x290_32;
            uint8_t _pad_0x294[16];
            uint32_t f0x2a4_32;
            uint64_t f0x2a8_64;
            uint64_t f0x2b0_64;
            uint8_t _pad_0x2b8[16];
            uint64_t f0x2c8_64;
            uint32_t f0x2d0_32;
            uint64_t f0x2d4_64;
            uint8_t f0x2dc_8;
            uint8_t _pad_0x2dd[11];
            uint64_t f0x2e8_64;
            uint32_t f0x2f0_32;
            uint8_t _pad_0x2f4[4];
            uint32_t f0x2f8_32;
            uint8_t _pad_0x2fc[16];
            uint32_t f0x30c_32;
            uint8_t _pad_0x310[8];
            uint32_t f0x318_32;
            uint8_t _pad_0x31c[12];
            uint64_t f0x328_64;
            uint16_t f0x330_16;
            uint8_t _pad_0x332[2];
            uint32_t f0x334_32;
            uint64_t f0x338_64;
            uint16_t f0x340_16;
            uint8_t _pad_0x342[42];
            uint32_t f0x36c_32;
            uint64_t f0x370_64;
            uint8_t f0x378_8;
            uint8_t f0x379_8;
            uint8_t _pad_0x37a[2];
            uint32_t f0x37c_32;
            uint8_t f0x380_8;
            uint8_t _pad_0x381[1];
            uint32_t f0x382_32;
            uint8_t f0x386_8;
            uint8_t _pad_0x387[1];
            union { uint32_t f0x388_32; float f0x388_f32; };
            union { uint32_t f0x38c_32; float f0x38c_f32; };
            uint8_t f0x390_8;
            uint8_t f0x391_8;
            uint8_t _pad_0x392[4];
            uint8_t f0x396_8;
            uint8_t f0x397_8;
            uint8_t f0x398_8;
            uint8_t _pad_0x399[7];
            uint32_t f0x3a0_32;
            uint8_t _pad_0x3a4[4];
            uint32_t f0x3a8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[260];
            union { uint32_t f0x14c_32; float f0x14c_f32; };
            uint8_t _pad1_0x150[300];
            union { uint32_t f0x27c_32; float f0x27c_f32; };
            uint8_t _pad1_0x280[264];
            uint64_t f0x388_64;
            uint64_t f0x390_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402232b0_2) == 940, "");
struct s_140223560_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[15];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140223560_0) == 48, "");
struct s_140223590_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[17];
    uint8_t f0x35_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140223590_33) == 54, "");
struct s_140223590_37 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140223590_37) == 112, "");
struct s_140223f00_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140223f00_0) == 24, "");
struct s_140223f00_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140223f00_32) == 36, "");
struct s_140224240_32 {
    uint8_t _pad_0x0[508];
    uint32_t f0x1fc_32;
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140224240_32) == 520, "");
struct s_140224590_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140224590_32) == 112, "");
struct s_1402246e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t f0x12_8;
            uint8_t _pad_0x13[3];
            uint8_t f0x16_8;
            uint8_t f0x17_8;
            uint8_t _pad_0x18[2];
            uint8_t f0x1a_8;
            uint8_t _pad_0x1b[5];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[8];
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
            uint64_t f0x68_64;
            uint8_t _pad_0x70[16];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[3];
            uint32_t f0x84_32;
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint8_t _pad_0x90[4];
            uint32_t f0x94_32;
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[24];
            uint32_t f0xd4_32;
            uint64_t f0xd8_64;
            uint16_t f0xe0_16;
            uint16_t f0xe2_16;
            uint8_t _pad_0xe4[32];
            uint8_t f0x104_8;
            uint8_t f0x105_8;
            uint8_t _pad_0x106[1];
            uint8_t f0x107_8;
            uint8_t f0x108_8;
            uint8_t f0x109_8;
            uint8_t f0x10a_8;
            uint8_t _pad_0x10b[13];
            uint32_t f0x118_32;
            uint32_t f0x11c_32;
            uint64_t f0x120_64;
            uint16_t f0x128_16;
            uint8_t _pad_0x12a[5];
            uint8_t f0x12f_8;
            uint32_t f0x130_32;
            uint8_t _pad_0x134[4];
            uint64_t f0x138_64;
            uint8_t _pad_0x140[12];
            uint32_t f0x14c_32;
            uint8_t _pad_0x150[4];
            uint32_t f0x154_32;
            uint8_t _pad_0x158[8];
            uint32_t f0x160_32;
            uint8_t _pad_0x164[4];
            uint32_t f0x168_32;
            uint32_t f0x16c_32;
            uint8_t _pad_0x170[4];
            union { uint32_t f0x174_32; float f0x174_f32; };
            uint8_t _pad_0x178[8];
            uint64_t f0x180_64;
            uint32_t f0x188_32;
            uint32_t f0x18c_32;
            uint16_t f0x190_16;
            uint8_t _pad_0x192[2];
            uint8_t f0x194_8;
            uint8_t _pad_0x195[1];
            uint8_t f0x196_8;
            uint8_t f0x197_8;
            uint8_t _pad_0x198[1];
            uint8_t f0x199_8;
            uint8_t f0x19a_8;
            uint8_t f0x19b_8;
            uint8_t _pad_0x19c[2];
            uint8_t f0x19e_8;
            uint8_t _pad_0x19f[3];
            uint8_t f0x1a2_8;
            uint8_t _pad_0x1a3[1];
            uint8_t f0x1a4_8;
            uint8_t f0x1a5_8;
            uint8_t _pad_0x1a6[1];
            uint8_t f0x1a7_8;
            uint8_t f0x1a8_8;
            uint8_t f0x1a9_8;
            uint8_t f0x1aa_8;
            uint8_t _pad_0x1ab[2];
            uint8_t f0x1ad_8;
            uint8_t _pad_0x1ae[1];
            uint8_t f0x1af_8;
            uint8_t f0x1b0_8;
            uint8_t _pad_0x1b1[3];
            uint8_t f0x1b4_8;
            uint8_t _pad_0x1b5[1];
            uint8_t f0x1b6_8;
            uint8_t _pad_0x1b7[3];
            uint8_t f0x1ba_8;
            uint8_t f0x1bb_8;
            uint8_t _pad_0x1bc[1];
            uint8_t f0x1bd_8;
            uint8_t f0x1be_8;
            uint8_t f0x1bf_8;
            uint64_t f0x1c0_64;
            uint8_t f0x1c8_8;
            uint8_t _pad_0x1c9[3];
            uint8_t f0x1cc_8;
            uint8_t _pad_0x1cd[3];
            uint64_t f0x1d0_64;
            uint64_t f0x1d8_64;
            uint8_t _pad_0x1e0[16];
            uint32_t f0x1f0_32;
            uint32_t f0x1f4_32;
            uint8_t _pad_0x1f8[9];
            uint8_t f0x201_8;
            uint8_t f0x202_8;
            uint8_t f0x203_8;
            uint8_t f0x204_8;
            uint8_t f0x205_8;
            uint8_t f0x206_8;
            uint8_t f0x207_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad1_0x24[104];
            uint64_t f0x8c_64;
            uint8_t _pad1_0x94[240];
            uint32_t f0x184_32;
            uint8_t _pad1_0x188[33];
            uint16_t f0x1a9_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402246e0_0) == 520, "");
struct s_1402246e0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t _pad_0x7[5];
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t _pad_0x12[2];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[12];
            uint8_t f0x24_8;
            uint8_t f0x25_8;
            uint8_t f0x26_8;
            uint8_t _pad_0x27[9];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[12];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402246e0_1) == 56, "");
struct s_1402249b0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[79];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[8];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[16];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402249b0_0) == 217, "");
struct s_140224c20_35 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140224c20_35) == 56, "");
#define s_140224c20_0 class_1461d9dc0
#define s_1402249b0_32 class_14631ebf0
#define s_140221da0_32 class_146628a10

struct class_1461d9dc0;
struct class_1461fec20;
struct class_14631ec50;
struct class_146681a90;
struct class_1466823a0;
struct class_146683f40;
struct s_14003ef50_0;
struct s_14003ef50_0;
struct s_14021ff90_2;
struct s_1400485b0_0;
struct s_140221a20_0;
struct s_1400485b0_0;
struct s_140060340_1;
struct s_140221bf0_0;
struct s_1400485b0_0;
struct s_140221bf0_33;
struct s_140221f00_0;
struct s_140221bf0_33;
struct s_1401decb0_36;
struct s_140221bf0_33;
struct s_1400485b0_0;
struct s_140221bf0_33;
struct s_140222390_0;
struct s_140222490_0;
struct s_140222bb0_0;
struct s_1400485b0_0;
struct s_14021ff90_2;
struct s_14003ef50_0;
struct s_1400095a0_32;
struct s_1401767c0_0;
struct s_1402232b0_2;
struct s_14021ff90_2;
struct s_140223560_0;
struct s_14021ff90_2;
struct s_1400485b0_0;
struct s_14003ef50_0;
struct s_1402232b0_2;
struct s_140223f00_0;
struct s_14021ff90_2;
struct s_14003ef50_0;
struct s_1400016d0_33;
struct s_1402246e0_0;
struct s_1402246e0_1;
struct s_14002cd70_41;
struct s_14000b5b0_33;
struct s_1400485b0_0;
struct s_140322280_0;
struct s_1403222f0_0;
#define s_140e810f0_0 class_14631d910
struct class_14631d910;
struct s_1400016d0_33;
struct s_1400b2cf0_38;
struct s_141799f00_1;

extern const uint8_t g_1461d9dc0[];
extern const uint8_t g_1461fec20[];
extern const uint8_t g_1461ff5a8[];
extern const uint8_t g_146681a90[];
extern const uint8_t g_1466823a0[];
extern uint32_t g_146d82744;
extern uint8_t g_146d82750[];
extern uint32_t g_1499fc668;
extern uint64_t g_1499fc670;
extern uint32_t g_149e2d230;
extern uint64_t g_149e526e0;
extern uint64_t g_149e526e8;
extern uint32_t g_149e576d0;
extern uint64_t g_149e576e0;
extern uint8_t g_149e576e8[];
extern uint8_t g_149e57ee0[];
extern uint8_t g_149e580e8[];
extern uint8_t g_149e580ea[];
extern uint64_t g_149e71548;
extern uint8_t g_149e71550[];
extern uint32_t g_149e71558;
extern uint64_t g_149e71560;
extern uint32_t g_149e727ac;
extern uint32_t g_149e727b4;
extern uint8_t g_149e72938[];
extern uint8_t g_149e72940[];
extern uint8_t g_149e72948[];
extern uint8_t g_149e72968[];
extern uint8_t g_149e72970[];
extern uint32_t g_149e74b94;
extern uint64_t g_149e74b98;
extern uint32_t g_149e74ba0;
extern uint64_t g_149e74ba8;
extern uint64_t g_149e74bb0;
extern v128_t g_149f13f30;
extern uint8_t g_14a9ed780[];

void sub_14021fda0(struct s_14021fda0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6);
int32_t sub_14021fe30(uint64_t a1, void *a2);
void sub_14021ff90(void *a1, struct s_14021ff90_1 *a2, struct s_14021ff90_2 *a3, struct s_14021ff90_3 *a4, uint32_t a5, uint64_t a6, uint8_t a7);
void *sub_140221a20(struct s_140221a20_0 *a1);
void *sub_140221a40(void *a1, void *a2, uint8_t a3);
void sub_140221a80(void *a1, void *a2, void *a3, uint8_t a4);
void sub_140221ad0(struct s_140221ad0_0 *a1, uint32_t a2);
void *sub_140221b30(void *a1);
void sub_140221b90(struct s_140221b90_0 *a1);
void *sub_140221bb0(uint32_t a1, void *a2, uint8_t a3);
uint64_t sub_140221bf0(struct s_140221bf0_0 *a1, struct s_140221bf0_1 *a2);
void *sub_140221da0(void);
void sub_140221e60(struct s_140221e90_0 *a1, struct s_144dece10_1 *a2);
void sub_140221e90(struct s_140221e90_0 *a1, uint32_t a2);
void sub_140221f00(struct s_140221f00_0 *a1, uint32_t a2);
void sub_140221f20(struct s_140221f20_0 *a1, struct s_140221f20_1 *a2, uint32_t a3);
__regs_t sub_140221fc0(struct s_140221fc0_0 *a1, struct s_140221fc0_1 *a2);
void sub_140222100(struct s_140222100_0 *a1, uint64_t a2, float a3, uint16_t a4, uint32_t a5);
uint64_t sub_140222390(struct s_140222390_0 *a1, uint64_t a2);
void sub_140222490(struct s_140222490_0 *a1);
int32_t sub_140222630(struct s_140224240_0 *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6);
void sub_140222bb0(struct s_140222bb0_0 *a1, struct s_140222bb0_1 *a2, struct s_140222bb0_2 *a3);
void sub_140222c10(struct s_140222c10_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8);
void sub_140223280(struct s_140223280_0 *a1, void *a2);
void sub_1402232b0(struct s_140223d10_0 *a1, struct s_1402232b0_1 *a2, struct s_1402232b0_2 *a3);
uint64_t sub_1402233b0(struct s_1402233b0_0 *a1, void *a2);
void sub_140223560(struct s_140223560_0 *a1, float a2);
int8_t sub_140223590(struct s_140223590_0 *a1, void *a2, struct s_140223590_2 *a3, void *a4);
int32_t sub_140223d10(struct s_140223d10_0 *a1, struct s_140223d10_1 *a2);
void sub_140223f00(struct s_140223f00_0 *a1, struct s_1452b3020_0 *a2);
void sub_140223f80(struct s_140e810f0_0 *a1, void *a2, struct s_140322280_0 *a3, struct s_1454c6f00_1 *a4);
void sub_140224000(struct s_140224000_0 *a1);
void sub_140224220(struct s_140e810a0_0 *a1);
int32_t sub_140224240(struct s_140224240_0 *a1, uint64_t a2, uint64_t a3, float a4, uint32_t a5, uint32_t a6);
void *sub_140224590(struct s_140224590_0 *a1);
int32_t sub_140224670(void);
void sub_1402246e0(struct s_1402246e0_0 *a1, struct s_1402246e0_1 *a2);
struct s_1402249b0_16 *sub_1402249b0(struct class_14631ec50 *a1, struct s_1402249b0_1 *a2, uint128_t a3);
void sub_140224c20(struct class_1461d9dc0 *a1, struct s_140224c20_1 *a2, void *a3);
int32_t sub_140224fb0(void);

#ifdef __cplusplus
}
#endif
