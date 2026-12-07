#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_1419d9c50_36 s_140054850_0
#define s_1419d58f0_32 s_14014fe30_33
#define s_1419d6100_33 s_14014fe30_33
#define s_1419d6100_0 s_1419d5110_0
#define s_1419d6730_0 s_1419d5110_0
#define s_1419d70f0_0 s_1419d5110_0
#define s_1419d7180_0 s_1419d5110_0
#define s_1419d7a90_0 s_1419d5110_0
#define s_1419d7fe0_3 s_1419d5110_0
#define s_1419d8ad0_0 s_1419d5110_0
#define s_1419d9290_0 s_1419d5110_0
#define s_1419d9c50_0 s_1419d5110_0
#define s_1419d9c50_35 s_1419d5110_0
#define s_1419d5110_32 s_140001550_32
#define s_1419d5110_33 s_140003a10_33
#define s_1419d5110_34 s_140003fc0_33
#define s_1419d5110_35 s_14003afa0_32
#define s_1419d5110_36 s_14003afa0_32
#define s_1419d5110_37 s_14003afa0_32
#define s_1419d5110_38 s_14003afa0_32
#define s_1419d5110_39 s_14003afa0_32
#define s_1419d5b50_0 s_140003fc0_0
#define s_1419d6730_33 s_1407f8fb0_32
#define s_1419d6730_34 s_140af54f0_36
#define s_1419d7180_32 s_140001550_32
#define s_1419d7180_33 s_140003a10_33
#define s_1419d7180_34 s_140003fc0_33
#define s_1419d7180_35 s_140003a10_33
#define s_1419d7480_32 s_140001550_32
#define s_1419d7480_34 s_140003fc0_33
#define s_1419d7480_35 s_140003a10_33
#define s_1419d7480_36 s_140003a10_33
#define s_1419d7480_37 s_140003a10_33
#define s_1419d7480_38 s_140003a10_33
#define s_1419d7480_39 s_140003a10_33
#define s_1419d7480_40 s_140003a10_33
#define s_1419d7480_41 s_140003a10_33
#define s_1419d7480_42 s_140003a10_33
#define s_1419d8ad0_32 s_140001550_32
#define s_1419d8ad0_33 s_140001140_32
#define s_1419d8ad0_34 s_140003fc0_33
#define s_1419d8ad0_35 s_140001140_32
#define s_1419d8ad0_36 s_140003a10_33
#define s_1419d8ad0_37 s_140003a10_33
#define s_1419d8f30_32 s_140001550_32
#define s_1419d8f30_33 s_140003a10_33
#define s_1419d8f30_34 s_140003fc0_33
#define s_1419d8f30_35 s_140003a10_33
#define s_1419d8f30_36 s_140003a10_33
#define s_1419d8f30_37 s_140003a10_33
#define s_1419d8f30_38 s_140003a10_33
#define s_1419d8f30_39 s_140003a10_33
#define s_1419d9200_0 s_140003fc0_0
#define s_1419d9c50_33 s_1400262f0_0
#define s_1419d9c50_37 s_140001140_32
#define s_1419d9c50_38 s_1419d9c50_34
#define s_1419d9c50_39 s_1419d9c50_34

#define FD_SLOTS_class_146195780 FD_SLOTS_class_146187b70
struct class_146195780_vtbl { FD_SLOTS_class_146195780 } __attribute__((packed));
_Static_assert(sizeof(struct class_146195780_vtbl) == 16, "");
#define FD_SLOTS_class_1465a8b30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall; \
    fn_t vf3;
struct class_1465a8b30_vtbl { FD_SLOTS_class_1465a8b30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a8b30_vtbl) == 32, "");
#define FD_FIELDS_class_146195780 FD_FIELDS_class_146187b70
struct class_146195780 { union { struct class_146195780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146195780 
#ifdef __cplusplus
struct class_146195780 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146195780) == 4232, "");
#define FD_FIELDS_class_1465a8b30 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64;  \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64; \
            uint64_t f0x38_64; \
            uint64_t f0x40_64;  \
            uint16_t f0x48_16; \
            uint16_t f0x4a_16; \
            uint8_t _pad_0x4c[4]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint64_t f0x58_64;  \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint64_t f0x68_64;  \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint64_t f0x78_64;  \
            uint16_t f0x80_16; \
            uint16_t f0x82_16; \
            uint16_t f0x84_16; \
            uint16_t f0x86_16; \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint64_t f0x98_64;  \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint64_t f0xa8_64;  \
            uint32_t f0xb0_32; \
            uint32_t f0xb4_32; \
            uint64_t f0xb8_64;  \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
            uint8_t _pad_0xc8[8]; \
            uint32_t f0xd0_32; \
            uint16_t f0xd4_16; \
            uint8_t _pad_0xd6[2]; \
            uint64_t f0xd8_64;  \
            uint32_t f0xe0_32; \
            uint32_t f0xe4_32; \
            uint8_t _pad_0xe8[1440]; \
            uint32_t f0x688_32; \
            uint32_t f0x68c_32; \
            uint8_t _pad_0x690[1440]; \
            uint64_t f0xc30_64; \
            uint8_t _pad_0xc38[720]; \
            uint32_t f0xf08_32; \
            uint8_t _pad_0xf0c[4]; \
            uint64_t f0xf10_64; \
            uint64_t f0xf18_64; \
            uint32_t f0xf20_32; \
            uint16_t f0xf24_16; \
            uint16_t f0xf26_16; \
            uint16_t f0xf28_16; \
            uint16_t f0xf2a_16; \
            uint32_t f0xf2c_32; \
            uint32_t f0xf30_32; \
            uint32_t f0xf34_32; \
            uint64_t f0xf38_64;  \
            uint32_t f0xf40_32; \
            uint32_t f0xf44_32; \
            uint64_t f0xf48_64;  \
            uint32_t f0xf50_32; \
            uint8_t _pad_0xf54[4]; \
            uint64_t f0xf58_64;  \
            uint64_t f0xf60_64;  \
            uint32_t f0xf68_32; \
            uint32_t f0xf6c_32; \
            uint64_t f0xf70_64;  \
            uint64_t f0xf78_64;  \
            uint64_t f0xf80_64;  \
            uint32_t f0xf88_32; \
            uint32_t f0xf8c_32; \
            uint64_t f0xf90_64;  \
            uint64_t f0xf98_64;  \
            uint32_t f0xfa0_32; \
            uint32_t f0xfa4_32; \
            uint64_t f0xfa8_64;  \
            uint32_t f0xfb0_32; \
            uint8_t f0xfb4_8; \
            uint8_t _pad_0xfb5[1]; \
            uint8_t f0xfb6_8; \
            uint8_t _pad_0xfb7[25]; \
            uint32_t f0xfd0_32; \
            uint32_t f0xfd4_32; \
            uint64_t f0xfd8_64; \
            uint8_t _pad_0xfe0[24]; \
            uint32_t f0xff8_32; \
            uint32_t f0xffc_32; \
            uint64_t f0x1000_64;  \
            uint32_t f0x1008_32; \
            uint32_t f0x100c_32; \
            uint64_t f0x1010_64; \
            uint32_t f0x1018_32; \
            uint32_t f0x101c_32; \
            uint64_t f0x1020_64; \
            uint32_t f0x1028_32; \
            uint32_t f0x102c_32; \
            uint64_t f0x1030_64;  \
            uint32_t f0x1038_32; \
            uint32_t f0x103c_32; \
            uint64_t f0x1040_64; \
            uint32_t f0x1048_32; \
            uint32_t f0x104c_32; \
            uint64_t f0x1050_64;  \
            uint32_t f0x1058_32; \
            uint32_t f0x105c_32; \
            uint64_t f0x1060_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[64]; \
            uint32_t f0x48_32; \
            uint8_t _pad1_0x4c[52]; \
            uint32_t f0x80_32; \
            uint8_t _pad1_0x84[12]; \
            uint64_t f0x90_64; \
            uint8_t _pad1_0x98[40]; \
            uint64_t f0xc0_64; \
            uint8_t _pad1_0xc8[12]; \
            uint32_t f0xd4_32; \
            uint8_t _pad1_0xd8[8]; \
            uint64_t f0xe0_64; \
            uint8_t _pad1_0xe8[1440]; \
            uint64_t f0x688_64; \
            uint8_t _pad1_0x690[1444]; \
            uint32_t f0xc34_32; \
            uint8_t _pad1_0xc38[748]; \
            uint64_t f0xf24_64; \
            uint8_t _pad1_0xf2c[136]; \
            uint16_t f0xfb4_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[190]; \
            uint16_t f0xc6_16; \
        }; \
    };
struct class_1465a8b30 { union { struct class_1465a8b30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a8b30 
#ifdef __cplusplus
int32_t vf1(); struct class_1465a8b30 * ctor(uint32_t a2); uint64_t vf3(); void dtor(); void sub_141b2cb70(); void sub_1420b1160();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a8b30) == 4200, "");
struct s_1419d5110_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[8];
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[8];
            uint32_t f0x5c_32;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[8];
            uint32_t f0x7c_32;
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint8_t _pad_0x94[8];
            uint32_t f0x9c_32;
            uint64_t f0xa0_64;
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[8];
            uint32_t f0xbc_32;
            uint64_t f0xc0_64;
            uint64_t f0xc8_64;
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[8];
            uint32_t f0xdc_32;
            uint64_t f0xe0_64;
            uint64_t f0xe8_64;
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[8];
            uint32_t f0xfc_32;
            uint64_t f0x100_64;
            uint64_t f0x108_64;
            uint32_t f0x110_32;
            uint8_t _pad_0x114[8];
            uint32_t f0x11c_32;
            uint64_t f0x120_64;
            uint64_t f0x128_64;
            uint32_t f0x130_32;
            uint8_t _pad_0x134[8];
            uint32_t f0x13c_32;
            uint64_t f0x140_64;
            uint64_t f0x148_64;
            uint32_t f0x150_32;
            uint8_t _pad_0x154[8];
            uint32_t f0x15c_32;
            uint64_t f0x160_64;
            uint64_t f0x168_64;
            uint32_t f0x170_32;
            uint8_t _pad_0x174[8];
            uint32_t f0x17c_32;
            uint64_t f0x180_64;
            uint64_t f0x188_64;
            uint32_t f0x190_32;
            uint8_t _pad_0x194[8];
            uint32_t f0x19c_32;
            uint64_t f0x1a0_64;
            uint64_t f0x1a8_64;
            uint32_t f0x1b0_32;
            uint8_t _pad_0x1b4[8];
            uint32_t f0x1bc_32;
            uint64_t f0x1c0_64;
            uint64_t f0x1c8_64;
            uint32_t f0x1d0_32;
            uint8_t _pad_0x1d4[8];
            uint32_t f0x1dc_32;
            uint64_t f0x1e0_64;
            uint64_t f0x1e8_64;
            uint32_t f0x1f0_32;
            uint8_t _pad_0x1f4[8];
            uint32_t f0x1fc_32;
            uint64_t f0x200_64;
            uint64_t f0x208_64;
            uint32_t f0x210_32;
            uint8_t _pad_0x214[8];
            uint32_t f0x21c_32;
            uint64_t f0x220_64;
            uint64_t f0x228_64;
            uint32_t f0x230_32;
            uint8_t _pad_0x234[8];
            uint32_t f0x23c_32;
            uint64_t f0x240_64;
            uint64_t f0x248_64;
            uint32_t f0x250_32;
            uint8_t _pad_0x254[8];
            uint32_t f0x25c_32;
            uint64_t f0x260_64;
            uint64_t f0x268_64;
            uint32_t f0x270_32;
            uint8_t _pad_0x274[8];
            uint32_t f0x27c_32;
            uint64_t f0x280_64;
            uint64_t f0x288_64;
            uint32_t f0x290_32;
            uint8_t _pad_0x294[8];
            uint32_t f0x29c_32;
            uint64_t f0x2a0_64;
            uint64_t f0x2a8_64;
            uint32_t f0x2b0_32;
            uint8_t _pad_0x2b4[8];
            uint32_t f0x2bc_32;
            uint64_t f0x2c0_64;
            uint64_t f0x2c8_64;
            uint32_t f0x2d0_32;
            uint8_t _pad_0x2d4[8];
            uint32_t f0x2dc_32;
            uint64_t f0x2e0_64;
            uint64_t f0x2e8_64;
            uint32_t f0x2f0_32;
            uint8_t _pad_0x2f4[8];
            uint32_t f0x2fc_32;
            uint64_t f0x300_64;
            uint64_t f0x308_64;
            uint32_t f0x310_32;
            uint8_t _pad_0x314[8];
            uint32_t f0x31c_32;
            uint64_t f0x320_64;
            uint64_t f0x328_64;
            uint32_t f0x330_32;
            uint8_t _pad_0x334[8];
            uint32_t f0x33c_32;
            uint64_t f0x340_64;
            uint64_t f0x348_64;
            uint32_t f0x350_32;
            uint8_t _pad_0x354[8];
            uint32_t f0x35c_32;
            uint64_t f0x360_64;
            uint64_t f0x368_64;
            uint32_t f0x370_32;
            uint8_t _pad_0x374[8];
            uint32_t f0x37c_32;
            uint64_t f0x380_64;
            uint64_t f0x388_64;
            uint32_t f0x390_32;
            uint8_t _pad_0x394[8];
            uint32_t f0x39c_32;
            uint64_t f0x3a0_64;
            uint64_t f0x3a8_64;
            uint32_t f0x3b0_32;
            uint8_t _pad_0x3b4[8];
            uint32_t f0x3bc_32;
            uint64_t f0x3c0_64;
            uint64_t f0x3c8_64;
            uint32_t f0x3d0_32;
            uint8_t _pad_0x3d4[8];
            uint32_t f0x3dc_32;
            uint64_t f0x3e0_64;
            uint64_t f0x3e8_64;
            uint32_t f0x3f0_32;
            uint8_t _pad_0x3f4[8];
            uint32_t f0x3fc_32;
            uint64_t f0x400_64;
            uint64_t f0x408_64;
            uint32_t f0x410_32;
            uint8_t _pad_0x414[8];
            uint32_t f0x41c_32;
            uint32_t f0x420_32;
            uint32_t f0x424_32;
            uint64_t f0x428_64;
            uint8_t _pad_0x430[344];
            uint64_t f0x588_64;
            uint8_t _pad_0x590[2];
            uint16_t f0x592_16;
            uint8_t _pad_0x594[120];
            uint64_t f0x60c_64;
            uint8_t _pad_0x614[12];
            uint64_t f0x620_64;
            uint8_t _pad_0x628[16];
            uint64_t f0x638_64;
            uint8_t _pad_0x640[12];
            uint64_t f0x64c_64;
            uint8_t _pad_0x654[92];
            uint64_t f0x6b0_64;
            uint8_t _pad_0x6b8[32];
            uint32_t f0x6d8_32;
            uint32_t f0x6dc_32;
            uint64_t f0x6e0_64;
            uint32_t f0x6e8_32;
            uint32_t f0x6ec_32;
            uint64_t f0x6f0_64;
            uint8_t _pad_0x6f8[10344];
            uint64_t f0x2f60_64;
            uint8_t _pad_0x2f68[400];
            uint64_t f0x30f8_64;
            uint8_t _pad_0x3100[400];
            uint64_t f0x3290_64;
            uint8_t _pad_0x3298[400];
            uint32_t f0x3428_32;
            uint8_t _pad_0x342c[4];
            uint64_t f0x3430_64;
            uint64_t f0x3438_64;
            uint32_t f0x3440_32;
            uint8_t _pad_0x3444[4];
            uint64_t f0x3448_64;
            uint64_t f0x3450_64;
            uint32_t f0x3458_32;
            uint8_t _pad_0x345c[4];
            uint64_t f0x3460_64;
            uint64_t f0x3468_64;
            uint64_t f0x3470_64;
            uint8_t _pad_0x3478[936];
            uint32_t f0x3820_32;
            uint32_t f0x3824_32;
            uint8_t _pad_0x3828[8];
            uint32_t f0x3830_32;
            uint32_t f0x3834_32;
            uint8_t _pad_0x3838[12];
            uint32_t f0x3844_32;
            uint8_t _pad_0x3848[8];
            uint32_t f0x3850_32;
            uint8_t _pad_0x3854[16];
            uint16_t f0x3864_16;
            uint8_t _pad_0x3866[2];
            uint64_t f0x3868_64;
            uint32_t f0x3870_32;
            uint32_t f0x3874_32;
            uint32_t f0x3878_32;
            uint8_t _pad_0x387c[16];
            uint64_t f0x388c_64;
            uint8_t _pad_0x3894[100];
            uint64_t f0x38f8_64;
            uint8_t _pad_0x3900[8];
            uint64_t f0x3908_64;
            uint8_t _pad_0x3910[16];
            uint32_t f0x3920_32;
            uint32_t f0x3924_32;
            uint64_t f0x3928_64;
            uint8_t _pad_0x3930[24];
            uint32_t f0x3948_32;
            uint32_t f0x394c_32;
            uint16_t f0x3950_16;
            uint16_t f0x3952_16;
            uint32_t f0x3954_32;
            uint32_t f0x3958_32;
            uint8_t f0x395c_8;
            uint8_t _pad_0x395d[3];
            uint64_t f0x3960_64;
            uint32_t f0x3968_32;
            uint32_t f0x396c_32;
            uint64_t f0x3970_64;
            uint8_t _pad_0x3978[4];
            uint32_t f0x397c_32;
            uint64_t f0x3980_64;
            uint32_t f0x3988_32;
            uint32_t f0x398c_32;
            uint32_t f0x3990_32;
            uint64_t f0x3994_64;
            uint8_t f0x399c_8;
            uint8_t _pad_0x399d[3];
            uint32_t f0x39a0_32;
            uint16_t f0x39a4_16;
            uint8_t f0x39a6_8;
            uint8_t _pad_0x39a7[1];
            uint32_t f0x39a8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[14747];
            uint32_t f0x399b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419d5110_0) == 14764, "");
struct s_1419d58f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[28];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[9];
    uint16_t f0x71_16;
    uint8_t _pad_0x73[5];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419d58f0_0) == 128, "");
struct s_1419d5a70_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419d5a70_0) == 16, "");
struct s_1419d5a70_32 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[18];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419d5a70_32) == 32, "");
struct s_1419d6650_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419d6650_0) == 16, "");
struct s_1419d6730_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[32];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[3856];
            uint64_t f0xf58_64;
            uint64_t f0xf60_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419d6730_32) == 3944, "");
struct s_1419d7480_0 {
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
_Static_assert(sizeof(struct s_1419d7480_0) == 16, "");
struct s_1419d7480_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[1968];
            uint8_t f0x7cc_8;
            uint8_t f0x7cd_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419d7480_33) == 1998, "");
struct s_1419d9c50_34 {
    uint8_t _pad_0x0[14632];
    uint64_t f0x3928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419d9c50_34) == 14640, "");
#define s_1419d58f0_1 class_1465a8b10
#define s_1419d6100_32 class_1465a8b10
#define s_1419d9c50_32 class_1465a8b10

struct class_146560830;
struct class_1465a8b10;
struct class_1465a8b30;
struct s_1419d5110_0;
struct s_1419d58f0_0;
struct s_1419d5a70_0;
struct s_140003fc0_0;
struct s_1419d5110_0;
struct s_1419d6650_0;
struct s_1419d5110_0;
struct s_1419d5110_0;
struct s_1419d5110_0;
struct s_1419d7480_0;
struct s_1419d5110_0;
struct s_1419d5110_0;
struct s_1419d5110_0;
struct s_140003fc0_0;
struct s_1419d5110_0;
struct s_1419d5110_0;

extern const uint8_t g_146186e08[];
extern const uint8_t g_146560830[];
extern uint32_t g_149930880;
extern uint64_t g_149975390;

struct s_1419d5110_0 *sub_1419d5110(struct s_1419d5110_0 *a1, struct class_1465a8b10 *a2);
struct s_1419d58f0_0 *sub_1419d58f0(struct s_1419d58f0_0 *a1, struct class_1465a8b30 *a2, uint64_t a3, void *a4, uint32_t a5);
void sub_1419d5a70(struct s_1419d5a70_0 *a1, uint32_t a2);
void sub_1419d5b50(struct s_1419d5b50_0 *a1, uint32_t a2);
void sub_1419d6100(struct s_1419d6100_0 *a1);
void sub_1419d6650(struct s_1419d6650_0 *a1, uint32_t a2);
void sub_1419d6730(struct s_1419d6730_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
void sub_1419d70a0(void *a1, uint16_t a2, uint16_t a3, uint8_t a4, uint8_t a5);
int32_t sub_1419d70f0(struct s_1419d70f0_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4);
int32_t sub_1419d7150(uint32_t a1);
uint32_t sub_1419d7180(struct s_1419d7180_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4);
void sub_1419d7360(void *a1, uint16_t a2, uint16_t a3);
void sub_1419d7480(struct s_1419d7480_0 *a1, uint32_t a2);
void sub_1419d7a90(struct s_1419d7a90_0 *a1);
void sub_1419d7fe0(void *a1, void *a2, uint64_t a3, struct s_1419d7fe0_3 *a4);
void sub_1419d8ad0(struct s_1419d8ad0_0 *a1, uint64_t a2);
void *sub_1419d8f30(void *a1, void *a2);
void sub_1419d9200(struct s_1419d9200_0 *a1);
void sub_1419d9290(struct s_1419d9290_0 *a1);
void sub_1419d9c50(struct s_1419d9c50_0 *a1, uint64_t a2);
int32_t sub_1419da960(uint32_t a1, void *a2, uint8_t a3, uint32_t a4, uint32_t a5, uint8_t a6);
void sub_1419da9b0(uint32_t a1, void *a2, uint8_t a3, uint32_t a4, uint16_t a5, uint8_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
