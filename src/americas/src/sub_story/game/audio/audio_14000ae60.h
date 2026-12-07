#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/system/system_140b205c0.h"
#define s_14000af30_34 s_1400016d0_33
#define s_14000b5b0_1 s_1400016d0_33
#define s_14000b830_0 s_1400016d0_33
#define s_14000b8b0_1 s_1400016d0_33
#define s_14000bbd0_0 s_1400016d0_33
#define s_14000ae60_1 s_140001440_32
#define s_14000b0e0_34 s_14000b0e0_33
#define s_14000b0e0_36 s_14000b0e0_33
#define s_14000b0e0_37 s_14000b0e0_33
#define s_14000b0e0_38 s_14000b0e0_35
#define s_14000be10_0 s_14000b520_0
#define s_14000b750_35 s_140001440_32
#define s_14000b830_33 s_140001830_35
#define s_1402f5710_1 s_1400016d0_33
#define s_1402f8540_0 s_1400016d0_33
#define s_1410e18c0_0 s_1400016d0_33
#define s_144dc2d50_0 s_14000af30_32
#define s_144defb90_0 s_1407d8c10_0
#define s_144f4a750_0 s_1400016d0_33

#define FD_SLOTS_class_146354540 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_146354540_vtbl { FD_SLOTS_class_146354540 } __attribute__((packed));
_Static_assert(sizeof(struct class_146354540_vtbl) == 80, "");
#define FD_SLOTS_class_1463cd210 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14__purecall; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22__purecall;
struct class_1463cd210_vtbl { FD_SLOTS_class_1463cd210 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cd210_vtbl) == 184, "");
#define FD_SLOTS_class_1463cd510 FD_SLOTS_class_1463cd210
struct class_1463cd510_vtbl { FD_SLOTS_class_1463cd510 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cd510_vtbl) == 184, "");
#define FD_SLOTS_class_146544f20 FD_SLOTS_class_146544d00
struct class_146544f20_vtbl { FD_SLOTS_class_146544f20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146544f20_vtbl) == 272, "");
#define FD_SLOTS_class_1466cd380 FD_SLOTS_class_1466cd890
struct class_1466cd380_vtbl { FD_SLOTS_class_1466cd380 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466cd380_vtbl) == 136, "");
#define FD_FIELDS_class_146354540 \
    uint8_t _pad_0x8[96]; \
    uint32_t f0x68_32; \
    uint8_t _pad_0x6c[20]; \
    uint32_t f0x80_32;
struct class_146354540 { union { struct class_146354540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146354540 
#ifdef __cplusplus
struct class_146354540 * ctor_2(); uint64_t vf4(struct s_1400016d0_33 *a2, uint8_t a3); uint64_t vf5(); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146354540) == 132, "");
#define FD_FIELDS_class_1463cd210 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[20]; \
            uint64_t f0x1d_64; \
            uint8_t _pad_0x25[19]; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64; \
            uint8_t _pad_0x48[24]; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint32_t f0x68_32; \
            union { uint32_t f0x6c_32; float f0x6c_f32; }; \
            uint8_t _pad_0x70[8]; \
            uint64_t f0x78_64;  \
            uint8_t _pad_0x80[8]; \
            uint8_t f0x88_8; \
            uint8_t _pad_0x89[11]; \
            uint32_t f0x94_32; \
            uint8_t _pad_0x98[4]; \
            union { uint32_t f0x9c_32; float f0x9c_f32; }; \
            uint8_t _pad_0xa0[4]; \
            union { uint32_t f0xa4_32; float f0xa4_f32; }; \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[2]; \
            uint8_t f0xae_8; \
            uint8_t _pad_0xaf[89]; \
            uint32_t f0x108_32; \
            uint32_t f0x10c_32; \
            uint8_t _pad_0x110[52]; \
            union { uint32_t f0x144_32; float f0x144_f32; }; \
            uint32_t f0x148_32; \
            uint8_t _pad_0x14c[92]; \
            uint32_t f0x1a8_32; \
            uint8_t _pad_0x1ac[56]; \
            union { uint32_t f0x1e4_32; float f0x1e4_f32; }; \
            uint32_t f0x1e8_32; \
            uint8_t _pad_0x1ec[92]; \
            uint32_t f0x248_32; \
            uint8_t _pad_0x24c[56]; \
            union { uint32_t f0x284_32; float f0x284_f32; }; \
            uint32_t f0x288_32; \
            uint8_t _pad_0x28c[92]; \
            uint32_t f0x2e8_32; \
            uint8_t _pad_0x2ec[56]; \
            union { uint32_t f0x324_32; float f0x324_f32; }; \
            uint32_t f0x328_32; \
            uint8_t _pad_0x32c[92]; \
            uint32_t f0x388_32; \
            uint8_t _pad_0x38c[56]; \
            union { uint32_t f0x3c4_32; float f0x3c4_f32; }; \
            uint32_t f0x3c8_32; \
            uint8_t _pad_0x3cc[92]; \
            uint32_t f0x428_32; \
            uint8_t _pad_0x42c[56]; \
            union { uint32_t f0x464_32; float f0x464_f32; }; \
            uint32_t f0x468_32; \
            uint8_t _pad_0x46c[92]; \
            uint32_t f0x4c8_32; \
            uint8_t _pad_0x4cc[56]; \
            union { uint32_t f0x504_32; float f0x504_f32; }; \
            uint32_t f0x508_32; \
            uint8_t _pad_0x50c[92]; \
            uint32_t f0x568_32; \
            uint8_t _pad_0x56c[56]; \
            union { uint32_t f0x5a4_32; float f0x5a4_f32; }; \
            uint32_t f0x5a8_32; \
            uint8_t _pad_0x5ac[92]; \
            uint32_t f0x608_32; \
            uint8_t _pad_0x60c[56]; \
            union { uint32_t f0x644_32; float f0x644_f32; }; \
            uint32_t f0x648_32; \
            uint8_t _pad_0x64c[92]; \
            uint32_t f0x6a8_32; \
            uint8_t _pad_0x6ac[56]; \
            union { uint32_t f0x6e4_32; float f0x6e4_f32; }; \
            uint32_t f0x6e8_32; \
            uint8_t _pad_0x6ec[92]; \
            uint32_t f0x748_32; \
            uint8_t _pad_0x74c[56]; \
            union { uint32_t f0x784_32; float f0x784_f32; }; \
            uint32_t f0x788_32; \
            uint8_t _pad_0x78c[92]; \
            uint32_t f0x7e8_32; \
            uint8_t _pad_0x7ec[56]; \
            union { uint32_t f0x824_32; float f0x824_f32; }; \
            uint32_t f0x828_32; \
            uint8_t _pad_0x82c[92]; \
            uint32_t f0x888_32; \
            uint8_t _pad_0x88c[56]; \
            union { uint32_t f0x8c4_32; float f0x8c4_f32; }; \
            uint32_t f0x8c8_32; \
            uint8_t _pad_0x8cc[92]; \
            uint32_t f0x928_32; \
            uint8_t _pad_0x92c[56]; \
            union { uint32_t f0x964_32; float f0x964_f32; }; \
            uint32_t f0x968_32; \
            uint8_t _pad_0x96c[92]; \
            uint32_t f0x9c8_32; \
            uint8_t _pad_0x9cc[56]; \
            union { uint32_t f0xa04_32; float f0xa04_f32; }; \
            uint32_t f0xa08_32; \
            uint8_t _pad_0xa0c[92]; \
            uint32_t f0xa68_32; \
            uint8_t _pad_0xa6c[56]; \
            union { uint32_t f0xaa4_32; float f0xaa4_f32; }; \
            uint32_t f0xaa8_32; \
            uint8_t _pad_0xaac[92]; \
            uint32_t f0xb08_32; \
            uint8_t _pad_0xb0c[56]; \
            union { uint32_t f0xb44_32; float f0xb44_f32; }; \
            uint32_t f0xb48_32; \
            uint8_t _pad_0xb4c[92]; \
            uint32_t f0xba8_32; \
            uint8_t _pad_0xbac[56]; \
            union { uint32_t f0xbe4_32; float f0xbe4_f32; }; \
            uint32_t f0xbe8_32; \
            uint8_t _pad_0xbec[92]; \
            uint32_t f0xc48_32; \
            uint8_t _pad_0xc4c[56]; \
            union { uint32_t f0xc84_32; float f0xc84_f32; }; \
            uint32_t f0xc88_32; \
            uint8_t _pad_0xc8c[92]; \
            uint32_t f0xce8_32; \
            uint8_t _pad_0xcec[56]; \
            union { uint32_t f0xd24_32; float f0xd24_f32; }; \
            uint32_t f0xd28_32; \
            uint8_t _pad_0xd2c[92]; \
            uint32_t f0xd88_32; \
            uint8_t _pad_0xd8c[56]; \
            union { uint32_t f0xdc4_32; float f0xdc4_f32; }; \
            uint32_t f0xdc8_32; \
            uint8_t _pad_0xdcc[92]; \
            uint32_t f0xe28_32; \
            uint8_t _pad_0xe2c[56]; \
            union { uint32_t f0xe64_32; float f0xe64_f32; }; \
            uint32_t f0xe68_32; \
            uint8_t _pad_0xe6c[92]; \
            uint32_t f0xec8_32; \
            uint8_t _pad_0xecc[56]; \
            union { uint32_t f0xf04_32; float f0xf04_f32; }; \
            uint32_t f0xf08_32; \
            uint8_t _pad_0xf0c[92]; \
            uint32_t f0xf68_32; \
            uint8_t _pad_0xf6c[56]; \
            union { uint32_t f0xfa4_32; float f0xfa4_f32; }; \
            uint32_t f0xfa8_32; \
            uint8_t _pad_0xfac[92]; \
            uint32_t f0x1008_32; \
            uint8_t _pad_0x100c[56]; \
            union { uint32_t f0x1044_32; float f0x1044_f32; }; \
            uint32_t f0x1048_32; \
            uint8_t _pad_0x104c[92]; \
            uint32_t f0x10a8_32; \
            uint8_t _pad_0x10ac[56]; \
            union { uint32_t f0x10e4_32; float f0x10e4_f32; }; \
            uint32_t f0x10e8_32; \
            uint8_t _pad_0x10ec[92]; \
            uint32_t f0x1148_32; \
            uint8_t _pad_0x114c[56]; \
            union { uint32_t f0x1184_32; float f0x1184_f32; }; \
            uint32_t f0x1188_32; \
            uint8_t _pad_0x118c[92]; \
            uint32_t f0x11e8_32; \
            uint8_t _pad_0x11ec[56]; \
            union { uint32_t f0x1224_32; float f0x1224_f32; }; \
            uint32_t f0x1228_32; \
            uint8_t _pad_0x122c[92]; \
            uint32_t f0x1288_32; \
            uint8_t _pad_0x128c[56]; \
            union { uint32_t f0x12c4_32; float f0x12c4_f32; }; \
            uint32_t f0x12c8_32; \
            uint8_t _pad_0x12cc[92]; \
            uint32_t f0x1328_32; \
            uint8_t _pad_0x132c[56]; \
            union { uint32_t f0x1364_32; float f0x1364_f32; }; \
            uint32_t f0x1368_32; \
            uint8_t _pad_0x136c[92]; \
            uint32_t f0x13c8_32; \
            uint8_t _pad_0x13cc[56]; \
            union { uint32_t f0x1404_32; float f0x1404_f32; }; \
            uint32_t f0x1408_32; \
            uint8_t _pad_0x140c[92]; \
            uint32_t f0x1468_32; \
            uint8_t _pad_0x146c[56]; \
            union { uint32_t f0x14a4_32; float f0x14a4_f32; }; \
            uint32_t f0x14a8_32; \
            uint8_t _pad_0x14ac[92]; \
            uint32_t f0x1508_32; \
            uint8_t _pad_0x150c[56]; \
            union { uint32_t f0x1544_32; float f0x1544_f32; }; \
            uint32_t f0x1548_32; \
            uint8_t _pad_0x154c[92]; \
            uint32_t f0x15a8_32; \
            uint8_t _pad_0x15ac[60]; \
            uint32_t f0x15e8_32; \
            uint8_t _pad_0x15ec[4]; \
            uint32_t f0x15f0_32; \
            uint16_t f0x15f4_16; \
            uint8_t _pad_0x15f6[2]; \
            uint32_t f0x15f8_32; \
            uint32_t f0x15fc_32; \
            union { uint32_t f0x1600_32; float f0x1600_f32; }; \
            uint32_t f0x1604_32; \
            uint32_t f0x1608_32; \
            uint32_t f0x160c_32; \
            uint32_t f0x1610_32; \
            uint8_t f0x1614_8; \
            uint8_t f0x1615_8; \
            uint8_t f0x1616_8; \
            uint8_t f0x1617_8; \
            uint8_t f0x1618_8; \
            uint8_t f0x1619_8; \
            uint8_t f0x161a_8; \
            uint8_t f0x161b_8; \
            uint8_t f0x161c_8; \
            uint8_t f0x161d_8; \
            uint8_t f0x161e_8; \
            uint8_t f0x161f_8; \
            uint8_t f0x1620_8; \
            uint8_t _pad_0x1621[31]; \
            uint32_t f0x1640_32; \
            uint32_t f0x1644_32; \
            uint8_t _pad_0x1648[39]; \
            uint32_t f0x166f_32; \
            uint8_t _pad_0x1673[1]; \
            uint32_t f0x1674_32; \
            uint32_t f0x1678_32; \
            uint32_t f0x167c_32; \
            uint8_t f0x1680_8; \
            uint8_t _pad_0x1681[3]; \
            uint32_t f0x1684_32; \
            uint32_t f0x1688_32; \
            uint64_t f0x168c_64; \
            uint8_t _pad_0x1694[76]; \
            uint8_t f0x16e0_8; \
            uint8_t f0x16e1_8; \
            uint8_t f0x16e2_8; \
            uint8_t _pad_0x16e3[1]; \
            uint64_t f0x16e4_64; \
            union { uint32_t f0x16ec_32; float f0x16ec_f32; }; \
            uint8_t f0x16f0_8; \
            uint8_t f0x16f1_8; \
            uint8_t _pad_0x16f2[2]; \
            uint32_t f0x16f4_32; \
            uint32_t f0x16f8_32; \
            uint64_t f0x16fc_64; \
            uint8_t _pad_0x1704[44]; \
            uint8_t f0x1730_8; \
            uint8_t _pad_0x1731[1375]; \
            union { uint32_t f0x1c90_32; float f0x1c90_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[140]; \
            uint64_t f0x94_64; \
            uint8_t _pad1_0x9c[5460]; \
            uint64_t f0x15f0_64; \
            uint64_t f0x15f8_64; \
            uint8_t _pad1_0x1600[4]; \
            uint64_t f0x1604_64; \
            uint64_t f0x160c_64; \
            uint16_t f0x1614_16; \
            uint16_t f0x1616_16; \
            uint16_t f0x1618_16; \
            uint8_t _pad1_0x161a[1]; \
            uint32_t f0x161b_32; \
            uint16_t f0x161f_16; \
            uint8_t _pad1_0x1621[79]; \
            uint8_t f0x1670_8; \
            uint8_t f0x1671_8; \
            uint8_t f0x1672_8; \
            uint8_t _pad1_0x1673[1]; \
            uint64_t f0x1674_64; \
            uint8_t _pad1_0x167c[4]; \
            uint16_t f0x1680_16; \
            uint8_t _pad1_0x1682[2]; \
            uint64_t f0x1684_64; \
            uint8_t _pad1_0x168c[4]; \
            union { uint32_t f0x1690_32; float f0x1690_f32; }; \
            uint8_t _pad1_0x1694[76]; \
            uint16_t f0x16e0_16; \
            uint8_t _pad1_0x16e2[14]; \
            uint16_t f0x16f0_16; \
            uint8_t _pad1_0x16f2[2]; \
            uint64_t f0x16f4_64; \
            uint8_t _pad1_0x16fc[4]; \
            uint32_t f0x1700_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[5612]; \
            uint32_t f0x15f4_32; \
            uint8_t _pad2_0x15f8[28]; \
            uint64_t f0x1614_64; \
            uint32_t f0x161c_32; \
            uint8_t _pad2_0x1620[80]; \
            uint16_t f0x1670_16; \
            uint8_t _pad2_0x1672[6]; \
            uint64_t f0x1678_64; \
            uint8_t _pad2_0x1680[97]; \
            uint16_t f0x16e1_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x8[5646]; \
            uint32_t f0x1616_32; \
            uint8_t _pad3_0x161a[4]; \
            uint16_t f0x161e_16; \
            uint8_t _pad3_0x1620[81]; \
            uint16_t f0x1671_16; \
        }; \
    };
struct class_1463cd210 { union { struct class_1463cd210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cd210 
#ifdef __cplusplus
float vf21(float a2); float vf21(float a2, uint64_t x1); int32_t sub_1451c08a0(); int32_t vf15(uint32_t a2, uint8_t a3, uint8_t a4); int32_t vf3(struct s_14038b620_1 *a2); int8_t sub_1453bbb40(uint64_t a2); int8_t sub_1453bbbc0(uint64_t a2, void *a3, void *a4); int8_t vf12(uint64_t a2, struct s_14064cdc0_2 *a3); int8_t vf8(uint64_t a2, void *a3, int32_t a4, uint32_t a5, uint8_t a6); struct class_1463cd210 * ctor(); uint64_t vf10(uint64_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint8_t a9); uint64_t vf11(uint64_t a2, void *a3, int32_t a4, uint32_t a5, uint8_t a6); uint64_t vf16(); uint64_t vf9(uint64_t a2, struct s_140001550_33 *a3, uint32_t a4, uint8_t a5, uint8_t a6); void ctor_2(struct s_1400016d0_33 *a2); void sub_1402f6140(int32_t a2); void sub_14082b840(void *a2); void sub_1451bd320(int32_t a2, float a3); void sub_1451bd5e0(struct s_1451bd5e0_1 *a2, void *a3, float a4); void sub_1451bd850(void *a2); void sub_1451c04d0(); void sub_1453bbd10(uint64_t a2, uint8_t a3, uint8_t a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cd210) == 7316, "");
#define FD_FIELDS_class_1463cd510 FD_FIELDS_class_1463cd210 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c94[12]; \
            union { uint32_t f0x1ca0_32; float f0x1ca0_f32; }; \
            union { uint32_t f0x1ca4_32; float f0x1ca4_f32; }; \
            union { uint32_t f0x1ca8_32; float f0x1ca8_f32; }; \
            union { uint32_t f0x1cac_32; float f0x1cac_f32; }; \
            uint32_t f0x1cb0_32; \
            uint32_t f0x1cb4_32; \
            uint8_t f0x1cb8_8; \
            uint8_t f0x1cb9_8; \
            uint8_t _pad_0x1cba[2]; \
            union { uint32_t f0x1cbc_32; float f0x1cbc_f32; }; \
            union { uint32_t f0x1cc0_32; float f0x1cc0_f32; }; \
            union { uint32_t f0x1cc4_32; float f0x1cc4_f32; }; \
            union { uint32_t f0x1cc8_32; float f0x1cc8_f32; }; \
            union { uint32_t f0x1ccc_32; float f0x1ccc_f32; }; \
            uint32_t f0x1cd0_32; \
            uint32_t f0x1cd4_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c94[12]; \
            uint64_t f0x1ca0_64; \
            uint8_t _pad1_0x1ca8[36]; \
            uint64_t f0x1ccc_64; \
        }; \
    };
struct class_1463cd510 { union { struct class_1463cd510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cd510 
#ifdef __cplusplus
int32_t vf13(struct s_1400016d0_33 *a2); int32_t vf15(uint32_t a2, uint8_t a3, uint8_t a4); int32_t vf22(struct s_1400016d0_33 *a2, uint32_t a3); int32_t vf3(struct s_14038b5d0_1 *a2); int8_t vf14(struct s_1400016d0_33 *a2, struct s_1402fc890_2 *a3); struct class_1463cd510 * ctor(); struct class_1463cd510 * vf1(); uint64_t vf2(struct s_1400016d0_33 *a2); uint64_t vf6(void *a2, struct s_14000e2a0_36 *a3, uint8_t a4); uint64_t vf7(uint64_t a2, struct s_14000e2a0_36 *a3); void ctor_2(struct class_1463cd510 *a2); void vf17(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cd510) == 7384, "");
#define FD_FIELDS_class_146544f20 FD_FIELDS_class_146544d00 \
    uint8_t _pad_0x49[7]; \
    union { uint32_t f0x50_32; float f0x50_f32; }; \
    uint8_t f0x54_8;
struct class_146544f20 { union { struct class_146544f20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146544f20 
#ifdef __cplusplus
int32_t vf13(); int32_t vf17(); int8_t vf14(); int8_t vf15(uint8_t a2, uint32_t a3); struct class_146544f20 * ctor(uint32_t a2, void *a3, void *a4, uint64_t a5); struct s_140004220_32 * vf24(); struct s_140004550_0 * vf31(); struct s_140025f40_2 * vf22(); struct s_140049ac0_43 * vf32(); struct s_1400e0280_47 * vf26(); uint128_t vf0(void *a2, void *a3); uint128_t vf1(void *a2, void *a3); uint64_t vf11(uint128_t a2, uint128_t a3); uint64_t vf12(); uint64_t vf18(); uint64_t vf2(); uint64_t vf20(); uint64_t vf21(); uint64_t vf23(); uint64_t vf25(); uint64_t vf27(uint128_t a2); uint64_t vf28(uint128_t a2); uint64_t vf29(uint128_t a2); uint64_t vf3(uint8_t a2); uint64_t vf4(); uint64_t vf7(uint128_t a2); uint64_t vf8(uint128_t a2); uint64_t vf9(uint128_t a2, uint128_t a3, uint8_t a4); void * vf30(); void vf10(uint128_t a2, uint64_t a3, uint64_t a4); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146544f20) == 85, "");
#define FD_FIELDS_class_1466cd380 FD_FIELDS_class_1466cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint8_t f0x40_8; \
            uint8_t f0x41_8; \
            uint8_t f0x42_8; \
            uint8_t _pad_0x43[1]; \
            uint32_t f0x44_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2c[8]; \
            uint64_t f0x34_64; \
            uint8_t _pad1_0x3c[4]; \
            uint16_t f0x40_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x2c[21]; \
            uint16_t f0x41_16; \
        }; \
    };
struct class_1466cd380 { union { struct class_1466cd380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466cd380 
#ifdef __cplusplus
struct class_1466cd380 * ctor(struct s_1400016d0_33 *a2); struct s_14000af30_16 * vf4(); void vf5(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466cd380) == 72, "");
struct s_14000ae60_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[96];
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            uint8_t _pad_0x70[13];
            uint8_t f0x7d_8;
            uint8_t _pad_0x7e[1];
            uint8_t f0x7f_8;
            uint8_t _pad_0x80[1];
            uint8_t f0x81_8;
            uint8_t f0x82_8;
            uint8_t f0x83_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[125];
            uint16_t f0x7d_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000ae60_32) == 132, "");
struct s_14000af30_16 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000af30_16) == 64, "");
struct s_14000af30_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[8];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint8_t _pad_0x80[8];
            uint64_t f0x88_64;
            uint8_t _pad_0x90[8];
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint8_t _pad_0xc0[16];
            uint64_t f0xd0_64;
            uint64_t f0xd8_64;
            uint8_t _pad_0xe0[16];
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint64_t f0x110_64;
            uint8_t _pad_0x118[864];
            uint64_t f0x478_64;
            uint8_t _pad_0x480[16];
            uint64_t f0x490_64;
            uint16_t f0x498_16;
            uint8_t f0x49a_8;
            uint8_t f0x49b_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad1_0x2[2];
            uint64_t f0x4_64;
            uint8_t _pad1_0xc[1136];
            uint32_t f0x47c_32;
            uint8_t _pad1_0x480[24];
            uint32_t f0x498_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000af30_32) == 1180, "");
struct s_14000af30_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[8];
            uint32_t f0x30_32;
            uint8_t f0x34_8;
            uint8_t _pad_0x35[3];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint8_t f0x44_8;
            uint8_t f0x45_8;
            uint8_t f0x46_8;
            uint8_t _pad_0x47[1];
            union { uint32_t f0x48_32; float f0x48_f32; };
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[16];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[168];
            uint32_t f0x120_32;
            uint16_t f0x124_16;
            uint8_t _pad_0x126[2];
            uint16_t f0x128_16;
            uint8_t _pad_0x12a[6];
            uint8_t f0x130_8;
            uint8_t f0x131_8;
            uint8_t _pad_0x132[2];
            uint32_t f0x134_32;
            uint8_t f0x138_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[292];
            uint32_t f0x124_32;
            uint32_t f0x128_32;
            uint8_t _pad1_0x12c[4];
            uint16_t f0x130_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[304];
            uint64_t f0x130_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000af30_33) == 313, "");
struct s_14000b0e0_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[62];
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[5542];
    uint32_t f0x15f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000b0e0_32) == 5620, "");
struct s_14000b0e0_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[59];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000b0e0_33) == 74, "");
struct s_14000b0e0_35 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[62];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000b0e0_35) == 74, "");
struct s_14000b520_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[176];
            uint64_t f0xc8_64;
            uint16_t f0xd0_16;
            uint8_t f0xd2_8;
            uint8_t f0xd3_8;
            uint8_t _pad_0xd4[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[195];
            uint32_t f0xd3_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000b520_0) == 215, "");
struct s_14000b5b0_32 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000b5b0_32) == 80, "");
struct s_14000b5b0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000b5b0_33) == 52, "");
struct s_14000b5b0_34 {
    uint8_t _pad_0x0[7];
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000b5b0_34) == 8, "");
struct s_14000b750_33 {
    uint8_t _pad_0x0[15632];
    uint64_t f0x3d10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000b750_33) == 15640, "");
struct s_14000b750_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000b750_34) == 44, "");
struct s_14000b810_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000b810_32) == 72, "");
struct s_14000b830_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000b830_32) == 104, "");
struct s_14000b8b0_2 {
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000b8b0_2) == 129, "");
struct s_14000b940_0 {
    uint8_t _pad_0x0[15888];
    uint64_t f0x3e10_64;
    uint32_t f0x3e18_32;
    uint32_t f0x3e1c_32;
    uint64_t f0x3e20_64;
    uint32_t f0x3e28_32;
    uint32_t f0x3e2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000b940_0) == 15920, "");
struct s_14000bae0_2 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t _pad_0x22[2];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t _pad_0x32[2];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000bae0_2) == 68, "");
struct s_14000bb40_32 {
    uint8_t _pad_0x0[26];
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000bb40_32) == 27, "");
struct s_14000bb80_32 {
    uint8_t _pad_0x0[12280];
    uint32_t f0x2ff8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000bb80_32) == 12284, "");
struct s_14000bb80_33 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000bb80_33) == 48, "");
struct s_14000bb80_34 {
    uint8_t _pad_0x0[30];
    uint8_t f0x1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000bb80_34) == 31, "");
struct s_14000bc90_0 {
    uint8_t _pad_0x0[236];
    uint16_t f0xec_16;
    uint8_t _pad_0xee[142];
    union { uint32_t f0x17c_32; float f0x17c_f32; };
    uint8_t _pad_0x180[24];
    uint8_t f0x198_8;
    uint8_t _pad_0x199[35];
    uint16_t f0x1bc_16;
    uint8_t _pad_0x1be[142];
    union { uint32_t f0x24c_32; float f0x24c_f32; };
    uint8_t _pad_0x250[24];
    uint8_t f0x268_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000bc90_0) == 617, "");
#define s_14000b5b0_0 class_1461f7650
#define s_14000b750_32 class_1461f7650
#define s_14000b870_0 class_146544f20
#define s_14000ae60_0 class_1466cd530
#define s_14000aed0_0 class_1466cd530
#define s_14000b0e0_0 class_1466cd530
#define s_14000b750_0 class_1466cd530
#define s_14000bd90_0 class_1466cd530

struct class_1463cd210;
struct class_1463cd510;
struct class_1466cd380;
struct class_1466cd530;
struct s_140001440_32;
struct s_14000af30_16;
struct s_14000b520_0;
#define s_14000b5b0_0 class_1461f7650
struct class_1461f7650;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_14000b870_0 class_146544f20
struct class_146544f20;
struct s_1400016d0_33;
struct s_14000b8b0_2;
struct s_14000b940_0;
struct s_14000bae0_2;
struct s_1400016d0_33;
struct s_14000bc90_0;
struct s_14000b520_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14000af30_32;
struct s_1407d8c10_0;
struct s_1400016d0_33;

extern uint64_t g_14a9e88c0;

int8_t sub_14000ae60(struct class_1466cd530 *a1, struct s_14000ae60_1 *a2, struct class_1463cd510 *a3);
void sub_14000aed0(struct class_1466cd530 *a1, uint64_t a2);
uint64_t sub_14000b050(struct s_144f4a750_0 *a1, void *a2, uint8_t a3);
uint64_t sub_14000b0d0(struct s_144dc2d50_0 *a1, void *a2);
float sub_14000b0e0(struct class_1466cd530 *a1, int32_t a2, uint128_t a3);
int32_t sub_14000b510(void);
void sub_14000b520(struct s_14000b520_0 *a1);
int32_t sub_14000b5b0(struct s_14000b5b0_0 *a1, struct s_14000b5b0_1 *a2, uint64_t a3, uint64_t a4);
void *sub_14000b6e0(uint32_t a1);
uint64_t sub_14000b700(struct s_144defb90_0 *a1, void *a2);
void sub_14000b750(struct class_1466cd530 *a1);
void *sub_14000b810(uint32_t a1);
void *sub_14000b830(struct s_14000b830_0 *a1);
float sub_14000b870(struct s_14000b870_0 *a1);
void sub_14000b8b0(void *a1, struct s_14000b8b0_1 *a2, struct s_14000b8b0_2 *a3, uint32_t a4);
void sub_14000b940(struct s_14000b940_0 *a1, uint32_t a2);
uint64_t sub_14000bae0(struct s_1410e18c0_0 *a1, void *a2, struct s_14000bae0_2 *a3);
int32_t sub_14000bb40(void *a1, int32_t a2);
void sub_14000bb60(void *a1, uint64_t a2);
int8_t sub_14000bb80(uint32_t a1);
int8_t sub_14000bbd0(struct s_14000bbd0_0 *a1, void *a2, uint32_t a3);
float sub_14000bc90(struct s_14000bc90_0 *a1, struct s_1402f8540_0 *a2, uint8_t a3);
void sub_14000bd50(struct class_1463cd210 *a1, struct s_1402f5710_1 *a2);
void *sub_14000bd90(struct class_1466cd530 *a1);
struct s_14000be10_0 *sub_14000be10(struct s_14000be10_0 *a1);

#ifdef __cplusplus
}
#endif
