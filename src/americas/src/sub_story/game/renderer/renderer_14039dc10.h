#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14032c340.h"
#include "americas/src/sub_story/game/text/text_14109a270.h"
#define s_1403a4940_0 s_14001cf40_32
#define s_14039dc10_64 s_1400e24b0_32
#define s_14039dc10_65 s_1400e24b0_32
#define s_14039dc10_66 s_1400e24b0_32
#define s_14039dc10_67 s_1400e24b0_32
#define s_14039dc10_68 s_1400e24b0_32
#define s_14039dc10_69 s_1400e24b0_32
#define s_14039dc10_75 s_1400e24b0_32
#define s_14039dc10_79 s_1400e24b0_32
#define s_14039dc10_87 s_14010ab40_32
#define s_14039dc10_88 s_14010ab40_32
#define s_14039dc10_89 s_14010ab40_32
#define s_14039dc10_0 s_14036ec40_0
#define s_14039dc10_40 s_14036ec40_0
#define s_1403a3a10_0 s_14036ec40_0
#define s_1403a5590_0 s_14036ec40_0
#define s_1403a3a10_3 s_14039dc10_1
#define s_14039dc10_32 s_14001de10_33
#define s_1403a3a10_33 s_14039dc10_32
#define s_14039dc10_35 s_14001de10_33
#define s_14039dc10_38 s_14001de10_33
#define s_14039dc10_56 s_14039dc10_41
#define s_14039dc10_60 s_14039dc10_41
#define s_1403a3a10_32 s_14039dc10_41
#define s_14039dc10_44 s_140060340_1
#define s_14039dc10_48 s_14001de10_33
#define s_14039dc10_50 s_14001de10_33
#define s_14039dc10_52 s_14001de10_33
#define s_14039dc10_63 s_14001de10_33
#define s_14039dc10_81 s_14039dc10_76
#define s_14039dc10_91 s_14001bfc0_32
#define s_14039dc10_93 s_14039dc10_46
#define s_14039dc10_97 s_14001de10_33
#define s_14039dc10_99 s_14039dc10_78
#define s_14039dc10_102 s_14001de10_33
#define s_14039dc10_104 s_14001de10_33
#define s_14039dc10_106 s_14001de10_33
#define s_1403a1c80_32 s_140095400_0
#define s_1403a1e00_32 s_14001bfc0_32
#define s_1403a1e00_33 s_14001bfc0_32
#define s_1403a1f10_2 s_14001cf40_32
#define s_1403a1f10_33 s_14001bfc0_32
#define s_1403a5590_1 s_1403a2510_1
#define s_1403a2510_32 s_14001de10_33
#define s_1403a2670_32 s_14001bfc0_32
#define s_1403a2670_33 s_14001bfc0_32
#define s_1403a4260_0 s_1403a2a40_0
#define s_1403a4400_0 s_1403a2a40_0
#define s_1403a2a40_32 s_1400095a0_32
#define s_1403a2a40_35 s_140066dc0_40
#define s_1403a3400_32 s_14001bfc0_32
#define s_1403a3400_33 s_14001bfc0_32
#define s_1403a3400_34 s_14001bfc0_32
#define s_1403a3880_2 s_140118050_0
#define s_1403a3a10_34 s_140060340_1
#define s_1403a3a10_36 s_140060340_1
#define s_1403a3a10_37 s_140060340_1
#define s_1403a3a10_38 s_140060340_1
#define s_1403a4400_32 s_1400095a0_32
#define s_1403a4400_35 s_140066dc0_40
#define s_1403a4ee0_32 s_14001de10_33
#define s_1403a4ee0_33 s_14025f410_34
#define s_1403a5330_1 s_1403a50f0_1
#define s_1403a62d0_1 s_1403a50f0_1
#define s_1403a5330_34 s_140060340_1
#define s_1403a5590_33 s_14001de10_33
#define s_1403a5590_34 s_14039dc10_71
#define s_1403a5590_35 s_14039dc10_72
#define s_1403a5590_36 s_14001de10_33
#define s_1403a62d0_3 s_140006c10_32
#define s_1403a62d0_32 s_140006c10_32
#define s_1403a62d0_33 s_14001de10_33
#define s_1403a62d0_34 s_140060340_1
#define s_1403a7030_33 s_14001de10_33

#define FD_SLOTS_class_1465e2900 FD_SLOTS_class_1465e1ef0
struct class_1465e2900_vtbl { FD_SLOTS_class_1465e2900 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2900_vtbl) == 160, "");
#define FD_SLOTS_class_1466998a0 FD_SLOTS_class_146699680
struct class_1466998a0_vtbl { FD_SLOTS_class_1466998a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466998a0_vtbl) == 536, "");
#define FD_FIELDS_class_1465e2900 FD_FIELDS_class_1465e1ef0 \
    uint8_t _pad_0x1c[36]; \
    uint8_t f0x40_8; \
    uint8_t _pad_0x41[3]; \
    uint32_t f0x44_32; \
    uint16_t f0x48_16; \
    uint8_t _pad_0x4a[6];
struct class_1465e2900 { union { struct class_1465e2900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e2900 
#ifdef __cplusplus
struct class_1465e2900 * ctor(uint32_t a2); struct class_1465e2900 * deleting_dtor(uint32_t a2); uint128_t vf18(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2900) == 80, "");
#define FD_FIELDS_class_1466998a0 FD_FIELDS_class_146699680
struct class_1466998a0 { union { struct class_1466998a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466998a0 
#ifdef __cplusplus
struct class_1466998a0 * ctor(struct class_146696f80 *a2, struct s_140034e90_1 *a3); struct class_1466998a0 * ctor_2(struct class_146696f80 *a2, struct s_140034e90_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466998a0) == 15184, "");
struct s_14039dc10_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_1) == 15160, "");
struct s_14039dc10_34 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_34) == 15160, "");
struct s_14039dc10_37 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_37) == 15160, "");
struct s_14039dc10_41 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[11];
            uint8_t f0x35_8;
            uint8_t _pad_0x36[10];
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint64_t f0x48_64;
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint8_t f0x58_8;
            uint8_t _pad_0x59[7];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            union { uint32_t f0x68_32; float f0x68_f32; };
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            union { uint32_t f0x78_32; float f0x78_f32; };
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            union { uint32_t f0x80_32; float f0x80_f32; };
            uint8_t f0x84_8;
            uint8_t f0x85_8;
            uint8_t f0x86_8;
            uint8_t _pad_0x87[1];
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint32_t f0x8c_32;
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            uint8_t f0x98_8;
            uint8_t f0x99_8;
            uint8_t f0x9a_8;
            uint8_t f0x9b_8;
            uint8_t _pad_0x9c[4];
            uint64_t f0xa0_64;
            uint8_t f0xa8_8;
            uint8_t _pad_0xa9[2];
            uint8_t f0xab_8;
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint32_t f0xb8_32;
            union { uint32_t f0xbc_32; float f0xbc_f32; };
            uint32_t f0xc0_32;
            union { uint32_t f0xc4_32; float f0xc4_f32; };
            uint8_t f0xc8_8;
            uint8_t _pad_0xc9[7];
            uint64_t f0xd0_64;
            uint32_t f0xd8_32;
            union { uint32_t f0xdc_32; float f0xdc_f32; };
            uint8_t _pad_0xe0[4];
            union { uint32_t f0xe4_32; float f0xe4_f32; };
            union { uint32_t f0xe8_32; float f0xe8_f32; };
            uint8_t _pad_0xec[4];
            uint64_t f0xf0_64;
            union { uint32_t f0xf8_32; float f0xf8_f32; };
            union { uint32_t f0xfc_32; float f0xfc_f32; };
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint32_t f0x108_32;
            union { uint32_t f0x10c_32; float f0x10c_f32; };
            union { uint32_t f0x110_32; float f0x110_f32; };
            uint32_t f0x114_32;
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[4];
            uint8_t f0x120_8;
            uint8_t f0x121_8;
            uint8_t _pad_0x122[2];
            uint32_t f0x124_32;
            union { uint32_t f0x128_32; float f0x128_f32; };
            union { uint32_t f0x12c_32; float f0x12c_f32; };
            union { uint32_t f0x130_32; float f0x130_f32; };
            union { uint32_t f0x134_32; float f0x134_f32; };
            uint8_t _pad_0x138[4];
            uint32_t f0x13c_32;
            uint32_t f0x140_32;
            uint32_t f0x144_32;
            uint32_t f0x148_32;
            union { uint32_t f0x14c_32; float f0x14c_f32; };
            union { uint32_t f0x150_32; float f0x150_f32; };
            union { uint32_t f0x154_32; float f0x154_f32; };
            union { uint32_t f0x158_32; float f0x158_f32; };
            uint8_t f0x15c_8;
            uint8_t f0x15d_8;
            uint8_t f0x15e_8;
            uint8_t f0x15f_8;
            uint32_t f0x160_32;
            uint32_t f0x164_32;
            uint32_t f0x168_32;
            uint32_t f0x16c_32;
            union { uint32_t f0x170_32; float f0x170_f32; };
            union { uint32_t f0x174_32; float f0x174_f32; };
            union { uint32_t f0x178_32; float f0x178_f32; };
            union { uint32_t f0x17c_32; float f0x17c_f32; };
            union { uint32_t f0x180_32; float f0x180_f32; };
            union { uint32_t f0x184_32; float f0x184_f32; };
            uint32_t f0x188_32;
            uint32_t f0x18c_32;
            union { uint32_t f0x190_32; float f0x190_f32; };
            uint8_t _pad_0x194[2];
            uint8_t f0x196_8;
            uint8_t _pad_0x197[13];
            uint32_t f0x1a4_32;
            uint8_t _pad_0x1a8[4];
            uint32_t f0x1ac_32;
            uint32_t f0x1b0_32;
            uint8_t _pad_0x1b4[4];
            union { uint32_t f0x1b8_32; float f0x1b8_f32; };
            union { uint32_t f0x1bc_32; float f0x1bc_f32; };
            union { uint32_t f0x1c0_32; float f0x1c0_f32; };
            union { uint32_t f0x1c4_32; float f0x1c4_f32; };
            union { uint32_t f0x1c8_32; float f0x1c8_f32; };
            union { uint32_t f0x1cc_32; float f0x1cc_f32; };
            union { uint32_t f0x1d0_32; float f0x1d0_f32; };
            union { uint32_t f0x1d4_32; float f0x1d4_f32; };
            uint8_t _pad_0x1d8[4];
            uint8_t f0x1dc_8;
            uint8_t _pad_0x1dd[67];
            union { uint32_t f0x220_32; float f0x220_f32; };
            uint32_t f0x224_32;
            uint8_t f0x228_8;
            uint8_t _pad_0x229[7];
            uint64_t f0x230_64;
            uint32_t f0x238_32;
            uint8_t _pad_0x23c[4];
            union { uint32_t f0x240_32; float f0x240_f32; };
            union { uint32_t f0x244_32; float f0x244_f32; };
            union { uint32_t f0x248_32; float f0x248_f32; };
            uint32_t f0x24c_32;
            uint8_t _pad_0x250[8];
            union { uint32_t f0x258_32; float f0x258_f32; };
            uint8_t _pad_0x25c[16];
            union { uint32_t f0x26c_32; float f0x26c_f32; };
            union { uint32_t f0x270_32; float f0x270_f32; };
            uint8_t _pad_0x274[1];
            uint8_t f0x275_8;
            uint8_t _pad_0x276[2];
            uint8_t f0x278_8;
            uint8_t _pad_0x279[3];
            union { uint32_t f0x27c_32; float f0x27c_f32; };
            union { uint32_t f0x280_32; float f0x280_f32; };
            union { uint32_t f0x284_32; float f0x284_f32; };
            union { uint32_t f0x288_32; float f0x288_f32; };
            union { uint32_t f0x28c_32; float f0x28c_f32; };
            union { uint32_t f0x290_32; float f0x290_f32; };
            union { uint32_t f0x294_32; float f0x294_f32; };
            union { uint32_t f0x298_32; float f0x298_f32; };
            union { uint32_t f0x29c_32; float f0x29c_f32; };
            union { uint32_t f0x2a0_32; float f0x2a0_f32; };
            uint8_t f0x2a4_8;
            uint8_t _pad_0x2a5[371];
            union { uint32_t f0x418_32; float f0x418_f32; };
            uint8_t _pad_0x41c[108];
            union { uint32_t f0x488_32; float f0x488_f32; };
            union { uint32_t f0x48c_32; float f0x48c_f32; };
            uint8_t _pad_0x490[12];
            uint32_t f0x49c_32;
            uint8_t _pad_0x4a0[4];
            uint8_t f0x4a4_8;
            uint8_t _pad_0x4a5[3];
            uint8_t f0x4a8_8;
            uint8_t _pad_0x4a9[3];
            uint64_t f0x4ac_64;
            union { uint32_t f0x4b4_32; float f0x4b4_f32; };
            uint32_t f0x4b8_32;
            uint8_t f0x4bc_8;
            uint8_t _pad_0x4bd[3];
            uint64_t f0x4c0_64;
            uint8_t _pad_0x4c8[40];
            uint64_t f0x4f0_64;
            uint8_t _pad_0x4f8[8];
            uint32_t f0x500_32;
            uint32_t f0x504_32;
            uint8_t _pad_0x508[72];
            uint32_t f0x550_32;
            union { uint32_t f0x554_32; float f0x554_f32; };
            uint32_t f0x558_32;
            union { uint32_t f0x55c_32; float f0x55c_f32; };
            uint32_t f0x560_32;
            uint32_t f0x564_32;
            union { uint32_t f0x568_32; float f0x568_f32; };
            uint32_t f0x56c_32;
            union { uint32_t f0x570_32; float f0x570_f32; };
            uint32_t f0x574_32;
            union { uint32_t f0x578_32; float f0x578_f32; };
            union { uint32_t f0x57c_32; float f0x57c_f32; };
            uint8_t f0x580_8;
            uint8_t f0x581_8;
            uint8_t _pad_0x582[78];
            union { uint32_t f0x5d0_32; float f0x5d0_f32; };
            uint32_t f0x5d4_32;
            uint32_t f0x5d8_32;
            uint32_t f0x5dc_32;
            uint32_t f0x5e0_32;
            uint8_t _pad_0x5e4[24];
            union { uint32_t f0x5fc_32; float f0x5fc_f32; };
            uint32_t f0x600_32;
            union { uint32_t f0x604_32; float f0x604_f32; };
            union { uint32_t f0x608_32; float f0x608_f32; };
            uint32_t f0x60c_32;
            union { uint32_t f0x610_32; float f0x610_f32; };
            union { uint32_t f0x614_32; float f0x614_f32; };
            union { uint32_t f0x618_32; float f0x618_f32; };
            uint32_t f0x61c_32;
            union { uint32_t f0x620_32; float f0x620_f32; };
            uint32_t f0x624_32;
            uint8_t _pad_0x628[4];
            uint32_t f0x62c_32;
            uint8_t _pad_0x630[4];
            uint8_t f0x634_8;
            uint8_t f0x635_8;
            uint8_t f0x636_8;
            uint8_t f0x637_8;
            uint8_t _pad_0x638[88];
            uint32_t f0x690_32;
            uint32_t f0x694_32;
            uint32_t f0x698_32;
            uint8_t _pad_0x69c[16];
            uint32_t f0x6ac_32;
            uint32_t f0x6b0_32;
            union { uint32_t f0x6b4_32; float f0x6b4_f32; };
            union { uint32_t f0x6b8_32; float f0x6b8_f32; };
            union { uint32_t f0x6bc_32; float f0x6bc_f32; };
            uint32_t f0x6c0_32;
            union { uint32_t f0x6c4_32; float f0x6c4_f32; };
            union { uint32_t f0x6c8_32; float f0x6c8_f32; };
            union { uint32_t f0x6cc_32; float f0x6cc_f32; };
            union { uint32_t f0x6d0_32; float f0x6d0_f32; };
            union { uint32_t f0x6d4_32; float f0x6d4_f32; };
            uint32_t f0x6d8_32;
            union { uint32_t f0x6dc_32; float f0x6dc_f32; };
            union { uint32_t f0x6e0_32; float f0x6e0_f32; };
            union { uint32_t f0x6e4_32; float f0x6e4_f32; };
            union { uint32_t f0x6e8_32; float f0x6e8_f32; };
            uint8_t _pad_0x6ec[4];
            uint32_t f0x6f0_32;
            uint8_t _pad_0x6f4[4];
            union { uint32_t f0x6f8_32; float f0x6f8_f32; };
            union { uint32_t f0x6fc_32; float f0x6fc_f32; };
            uint32_t f0x700_32;
            union { uint32_t f0x704_32; float f0x704_f32; };
            uint32_t f0x708_32;
            union { uint32_t f0x70c_32; float f0x70c_f32; };
            union { uint32_t f0x710_32; float f0x710_f32; };
            uint8_t _pad_0x714[8];
            union { uint32_t f0x71c_32; float f0x71c_f32; };
            uint8_t _pad_0x720[8];
            uint8_t f0x728_8;
            uint8_t _pad_0x729[3];
            uint8_t f0x72c_8;
            uint8_t f0x72d_8;
            uint8_t _pad_0x72e[2];
            uint8_t f0x730_8;
            uint8_t f0x731_8;
            uint8_t f0x732_8;
            uint8_t f0x733_8;
            uint8_t _pad_0x734[28];
            uint64_t f0x750_64;
            uint64_t f0x758_64;
            union { uint32_t f0x760_32; float f0x760_f32; };
            uint32_t f0x764_32;
            union { uint32_t f0x768_32; float f0x768_f32; };
            union { uint32_t f0x76c_32; float f0x76c_f32; };
            uint8_t _pad_0x770[8];
            union { uint32_t f0x778_32; float f0x778_f32; };
            union { uint32_t f0x77c_32; float f0x77c_f32; };
            uint32_t f0x780_32;
            uint32_t f0x784_32;
            union { uint32_t f0x788_32; float f0x788_f32; };
            uint32_t f0x78c_32;
            uint32_t f0x790_32;
            uint32_t f0x794_32;
            uint32_t f0x798_32;
            uint8_t _pad_0x79c[16];
            union { uint32_t f0x7ac_32; float f0x7ac_f32; };
            uint8_t f0x7b0_8;
            uint8_t _pad_0x7b1[27];
            union { uint32_t f0x7cc_32; float f0x7cc_f32; };
            union { uint32_t f0x7d0_32; float f0x7d0_f32; };
            union { uint32_t f0x7d4_32; float f0x7d4_f32; };
            union { uint32_t f0x7d8_32; float f0x7d8_f32; };
            union { uint32_t f0x7dc_32; float f0x7dc_f32; };
            uint32_t f0x7e0_32;
            union { uint32_t f0x7e4_32; float f0x7e4_f32; };
            uint8_t f0x7e8_8;
            uint8_t f0x7e9_8;
            uint8_t _pad_0x7ea[22];
            union { uint32_t f0x800_32; float f0x800_f32; };
            union { uint32_t f0x804_32; float f0x804_f32; };
            union { uint32_t f0x808_32; float f0x808_f32; };
            union { uint32_t f0x80c_32; float f0x80c_f32; };
            uint8_t f0x810_8;
            uint8_t _pad_0x811[3];
            uint32_t f0x814_32;
            uint32_t f0x818_32;
            uint8_t _pad_0x81c[8];
            uint8_t f0x824_8;
            uint8_t _pad_0x825[19];
            union { uint32_t f0x838_32; float f0x838_f32; };
            union { uint32_t f0x83c_32; float f0x83c_f32; };
            uint8_t _pad_0x840[16];
            union { uint32_t f0x850_32; float f0x850_f32; };
            union { uint32_t f0x854_32; float f0x854_f32; };
            union { uint32_t f0x858_32; float f0x858_f32; };
            union { uint32_t f0x85c_32; float f0x85c_f32; };
            union { uint32_t f0x860_32; float f0x860_f32; };
            union { uint32_t f0x864_32; float f0x864_f32; };
            union { uint32_t f0x868_32; float f0x868_f32; };
            union { uint32_t f0x86c_32; float f0x86c_f32; };
            union { uint32_t f0x870_32; float f0x870_f32; };
            union { uint32_t f0x874_32; float f0x874_f32; };
            union { uint32_t f0x878_32; float f0x878_f32; };
            union { uint32_t f0x87c_32; float f0x87c_f32; };
            union { uint32_t f0x880_32; float f0x880_f32; };
            union { uint32_t f0x884_32; float f0x884_f32; };
            uint8_t _pad_0x888[16];
            union { uint32_t f0x898_32; float f0x898_f32; };
            union { uint32_t f0x89c_32; float f0x89c_f32; };
            uint8_t _pad_0x8a0[16];
            union { uint32_t f0x8b0_32; float f0x8b0_f32; };
            union { uint32_t f0x8b4_32; float f0x8b4_f32; };
            union { uint32_t f0x8b8_32; float f0x8b8_f32; };
            union { uint32_t f0x8bc_32; float f0x8bc_f32; };
            union { uint32_t f0x8c0_32; float f0x8c0_f32; };
            union { uint32_t f0x8c4_32; float f0x8c4_f32; };
            union { uint32_t f0x8c8_32; float f0x8c8_f32; };
            union { uint32_t f0x8cc_32; float f0x8cc_f32; };
            union { uint32_t f0x8d0_32; float f0x8d0_f32; };
            union { uint32_t f0x8d4_32; float f0x8d4_f32; };
            union { uint32_t f0x8d8_32; float f0x8d8_f32; };
            union { uint32_t f0x8dc_32; float f0x8dc_f32; };
            union { uint32_t f0x8e0_32; float f0x8e0_f32; };
            union { uint32_t f0x8e4_32; float f0x8e4_f32; };
            uint8_t _pad_0x8e8[16];
            union { uint32_t f0x8f8_32; float f0x8f8_f32; };
            union { uint32_t f0x8fc_32; float f0x8fc_f32; };
            uint8_t _pad_0x900[16];
            union { uint32_t f0x910_32; float f0x910_f32; };
            union { uint32_t f0x914_32; float f0x914_f32; };
            union { uint32_t f0x918_32; float f0x918_f32; };
            union { uint32_t f0x91c_32; float f0x91c_f32; };
            union { uint32_t f0x920_32; float f0x920_f32; };
            union { uint32_t f0x924_32; float f0x924_f32; };
            union { uint32_t f0x928_32; float f0x928_f32; };
            union { uint32_t f0x92c_32; float f0x92c_f32; };
            union { uint32_t f0x930_32; float f0x930_f32; };
            union { uint32_t f0x934_32; float f0x934_f32; };
            union { uint32_t f0x938_32; float f0x938_f32; };
            union { uint32_t f0x93c_32; float f0x93c_f32; };
            union { uint32_t f0x940_32; float f0x940_f32; };
            union { uint32_t f0x944_32; float f0x944_f32; };
            uint8_t _pad_0x948[56];
            uint64_t f0x980_64;
            union { uint32_t f0x988_32; float f0x988_f32; };
            uint8_t _pad_0x98c[4];
            union { uint32_t f0x990_32; float f0x990_f32; };
            uint8_t _pad_0x994[16];
            uint32_t f0x9a4_32;
            uint8_t _pad_0x9a8[32];
            union { uint32_t f0x9c8_32; float f0x9c8_f32; };
            union { uint32_t f0x9cc_32; float f0x9cc_f32; };
            uint8_t f0x9d0_8;
            uint8_t _pad_0x9d1[1];
            uint8_t f0x9d2_8;
            uint8_t _pad_0x9d3[1];
            uint8_t f0x9d4_8;
            uint8_t f0x9d5_8;
            uint8_t _pad_0x9d6[10];
            uint8_t f0x9e0_8;
            uint8_t _pad_0x9e1[11];
            union { uint32_t f0x9ec_32; float f0x9ec_f32; };
            uint32_t f0x9f0_32;
            uint32_t f0x9f4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[8];
            uint64_t f0x50_64;
            uint8_t _pad1_0x58[40];
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint8_t _pad1_0x90[24];
            uint32_t f0xa8_32;
            uint64_t f0xac_64;
            uint8_t _pad1_0xb4[8];
            uint64_t f0xbc_64;
            uint8_t _pad1_0xc4[4];
            uint32_t f0xc8_32;
            uint8_t _pad1_0xcc[44];
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint8_t _pad1_0x108[24];
            uint64_t f0x120_64;
            uint64_t f0x128_64;
            uint64_t f0x130_64;
            uint8_t _pad1_0x138[8];
            uint64_t f0x140_64;
            uint8_t _pad1_0x148[12];
            uint64_t f0x154_64;
            uint8_t _pad1_0x15c[196];
            uint64_t f0x220_64;
            uint8_t _pad1_0x228[636];
            uint32_t f0x4a4_32;
            uint8_t _pad1_0x4a8[88];
            uint64_t f0x500_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[141];
            uint8_t f0x8d_8;
            uint8_t _pad2_0x8e[1046];
            uint64_t f0x4a4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_41) == 2552, "");
struct s_14039dc10_45 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_45) == 15160, "");
struct s_14039dc10_46 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_46) == 60, "");
struct s_14039dc10_47 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_47) == 15160, "");
struct s_14039dc10_49 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_49) == 15160, "");
struct s_14039dc10_51 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_51) == 15160, "");
struct s_14039dc10_53 {
    uint8_t _pad_0x0[1842];
    uint8_t f0x732_8;
    uint8_t _pad_0x733[13309];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_53) == 15160, "");
struct s_14039dc10_54 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1825];
    uint8_t f0x731_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_54) == 1842, "");
struct s_14039dc10_55 {
    uint8_t _pad_0x0[1842];
    uint8_t f0x732_8;
    uint8_t _pad_0x733[89];
    uint32_t f0x78c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_55) == 1936, "");
struct s_14039dc10_57 {
    uint8_t _pad_0x0[1048];
    union { uint32_t f0x418_32; float f0x418_f32; };
    uint8_t _pad_0x41c[876];
    uint32_t f0x788_32;
    uint32_t f0x78c_32;
    uint8_t _pad_0x790[1968];
    uint64_t f0xf40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_57) == 3912, "");
struct s_14039dc10_58 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[1852];
    uint32_t f0x78c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_58) == 1936, "");
struct s_14039dc10_59 {
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint8_t _pad_0x108[14888];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_59) == 15160, "");
struct s_14039dc10_61 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[15072];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_61) == 15160, "");
struct s_14039dc10_62 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_62) == 15160, "");
struct s_14039dc10_70 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_70) == 80, "");
struct s_14039dc10_71 {
    uint8_t _pad_0x0[123];
    uint8_t f0x7b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_71) == 124, "");
struct s_14039dc10_72 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_72) == 76, "");
struct s_14039dc10_76 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_76) == 76, "");
struct s_14039dc10_77 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[15092];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_77) == 15160, "");
struct s_14039dc10_78 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[296];
    union { uint32_t f0x138_32; float f0x138_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_78) == 316, "");
struct s_14039dc10_80 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[63];
    uint8_t f0x7b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_80) == 124, "");
struct s_14039dc10_82 {
    uint8_t _pad_0x0[312];
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint8_t _pad_0x13c[68];
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_82) == 388, "");
struct s_14039dc10_83 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[72];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_83) == 144, "");
struct s_14039dc10_84 {
    uint8_t _pad_0x0[123];
    uint8_t f0x7b_8;
    uint8_t _pad_0x7c[28];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_84) == 160, "");
struct s_14039dc10_85 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_85) == 76, "");
struct s_14039dc10_86 {
    uint8_t _pad_0x0[384];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[14764];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_86) == 15160, "");
struct s_14039dc10_90 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_90) == 15160, "");
struct s_14039dc10_92 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_92) == 15160, "");
struct s_14039dc10_94 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[296];
    union { uint32_t f0x138_32; float f0x138_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_94) == 316, "");
struct s_14039dc10_95 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_95) == 60, "");
struct s_14039dc10_96 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_96) == 15160, "");
struct s_14039dc10_98 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[15092];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_98) == 15160, "");
struct s_14039dc10_100 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[15092];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_100) == 15160, "");
struct s_14039dc10_101 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_101) == 15160, "");
struct s_14039dc10_103 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_103) == 15160, "");
struct s_14039dc10_105 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dc10_105) == 15160, "");
struct s_1403a1c80_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a1c80_0) == 12, "");
struct s_1403a1c80_33 {
    uint8_t _pad_0x0[78];
    uint16_t f0x4e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a1c80_33) == 80, "");
struct s_1403a1f10_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a1f10_1) == 12, "");
struct s_1403a2510_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a2510_1) == 28, "");
struct s_1403a2a40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[384];
            uint32_t f0x180_32;
            uint8_t _pad_0x184[140];
            uint32_t f0x210_32;
            uint16_t f0x214_16;
            uint8_t _pad_0x216[2];
            union { uint32_t f0x218_32; float f0x218_f32; };
            uint8_t _pad_0x21c[4];
            uint8_t f0x220_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[528];
            uint64_t f0x210_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a2a40_0) == 545, "");
struct s_1403a2a40_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a2a40_33) == 16, "");
struct s_1403a2a40_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a2a40_34) == 40, "");
struct s_1403a4400_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a4400_33) == 16, "");
struct s_1403a4400_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a4400_34) == 40, "");
struct s_1403a4ee0_16 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a4ee0_16) == 56, "");
struct s_1403a4fc0_16 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a4fc0_16) == 152, "");
struct s_1403a4fc0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a4fc0_32) == 56, "");
struct s_1403a4fc0_33 {
    uint8_t _pad_0x0[2128];
    uint8_t f0x850_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a4fc0_33) == 2129, "");
struct s_1403a50f0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a50f0_1) == 28, "");
struct s_1403a5590_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a5590_2) == 28, "");
struct s_1403a5590_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a5590_32) == 15160, "");
struct s_1403a7030_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a7030_1) == 28, "");
struct s_1403a7030_32 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a7030_32) == 15160, "");
struct s_1403a70e0_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint64_t f0x24_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a70e0_0) == 44, "");
#define s_14039dc10_33 class_146696f80
#define s_14039dc10_36 class_146696f80
#define s_14039dc10_43 class_146696f80
#define s_14039dc10_74 class_146696f80
#define s_1403a1f10_32 class_146696f80
#define s_1403a3a10_35 class_146696f80
#define s_1403a4940_32 class_146696f80
#define s_1403a5330_33 class_146696f80
#define s_14039dc10_2 class_146699020
#define s_14039dc10_39 class_146699020
#define s_14039dc10_42 class_146699020
#define s_14039dc10_73 class_146699020
#define s_1403a3a10_2 class_146699020
#define s_1403a5330_32 class_146699020

struct class_146697800;
struct class_146699460;
struct class_1466998a0;
struct class_146699e40;
struct s_14039dc10_1;
struct s_1403a1c80_0;
struct s_1403a1f10_1;
struct s_14001cf40_32;
struct s_1403a2510_1;
struct s_1403a2a40_0;
struct s_140118050_0;
struct s_14039dc10_1;
struct s_1403a2a40_0;
struct s_1403a2a40_0;
struct s_14001cf40_32;
struct s_1403a4ee0_16;
struct s_1403a4fc0_16;
struct s_1403a50f0_1;
struct s_1403a50f0_1;
struct s_14036ec40_0;
struct s_1403a2510_1;
struct s_1403a5590_2;
struct s_1403a50f0_1;
struct s_140006c10_32;
struct s_1403a7030_1;
struct s_1403a70e0_0;

extern const uint8_t g_146182278[];
extern const uint8_t g_14669b0e0[];

void sub_14039dc10(struct class_146697800 *a1, struct s_14039dc10_1 *a2, struct class_1466998a0 *a3, uint64_t a4);
void sub_1403a1c80(struct s_1403a1c80_0 *a1, uint8_t a2);
void sub_1403a1d10(void *a1, void *a2, uint8_t a3);
void *sub_1403a1de0(void *a1, void *a2);
void sub_1403a1e00(void *a1, void *a2);
void sub_1403a1f10(float a1, struct s_1403a1f10_1 *a2, struct s_1403a1f10_2 *a3);
void sub_1403a21a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5);
void sub_1403a24e0(void *a1, struct s_1403a70e0_0 *a2, void *a3);
uint64_t sub_1403a2510(struct class_146697800 *a1, struct s_1403a2510_1 *a2, struct s_1403a5590_2 *a3);
void sub_1403a2670(void *a1, void *a2, void *a3, void *a4);
void sub_1403a29e0(void *a1, void *a2, void *a3);
void sub_1403a2a40(struct s_1403a2a40_0 *a1, void *a2, void *a3, uint8_t a4);
uint64_t sub_1403a3400(void *a1, void *a2, void *a3, uint8_t a4);
uint64_t sub_1403a3880(void *a1, uint64_t a2, struct s_1403a3880_2 *a3);
void sub_1403a3a10(struct class_146697800 *a1, void *a2, struct class_1466998a0 *a3, struct s_1403a3a10_3 *a4);
void sub_1403a4260(struct s_1403a4260_0 *a1, void *a2, void *a3);
void sub_1403a4400(struct s_1403a4400_0 *a1, void *a2, void *a3);
void sub_1403a4940(struct s_1403a4940_0 *a1, void *a2, void *a3, void *a4);
uint64_t sub_1403a50a0(struct class_146699e40 *a1, void *a2, uint64_t a3);
void sub_1403a50f0(void *a1, struct s_1403a50f0_1 *a2, void *a3);
void sub_1403a5330(void *a1, struct s_1403a5330_1 *a2, uint64_t a3);
uint64_t sub_1403a5590(struct s_1403a5590_0 *a1, struct s_1403a5590_1 *a2, struct s_1403a5590_2 *a3);
void sub_1403a62d0(void *a1, struct s_1403a62d0_1 *a2, void *a3, struct s_1403a62d0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_1403a6b10(void *a1, void *a2, void *a3, void *a4, uint64_t a5);
void sub_1403a6d70(void *a1, void *a2, void *a3, void *a4);
uint64_t sub_1403a7030(void *a1, struct s_1403a7030_1 *a2);
void sub_1403a70e0(struct s_1403a70e0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
