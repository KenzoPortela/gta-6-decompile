#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1409e33d0.h"
#define s_14003c8e0_33 s_1400016d0_33
#define s_14003cf60_0 s_1400016d0_33
#define s_14003d080_1 s_1400016d0_33
#define s_14003d9b0_0 s_1400016d0_33
#define s_14003db00_0 s_1400016d0_33
#define s_14003e200_0 s_1400016d0_33
#define s_14003e200_1 s_1400016d0_33
#define s_14003ce90_0 s_14003c8e0_0
#define s_14003d120_0 s_14003c8e0_0
#define s_14003d350_0 s_14003c8e0_0
#define s_14003d620_0 s_14003c8e0_0
#define s_14003c8e0_32 s_140001550_32
#define s_14003c8e0_34 s_140003a10_33
#define s_14003c8e0_35 s_140003fc0_33
#define s_14003c8e0_36 s_140003a10_33
#define s_14003cd20_1 s_140026960_0
#define s_14003cf60_34 s_14000b5b0_33
#define s_14003d080_32 s_140001550_32
#define s_14003d080_33 s_140003a10_33
#define s_14003d080_34 s_140003fc0_33
#define s_14003d350_32 s_1400019e0_34
#define s_14003d350_34 s_14003d350_33
#define s_14003d350_35 s_14003d350_33
#define s_14003d350_36 s_14003d350_33
#define s_14003d350_37 s_140003c30_33
#define s_14003d350_39 s_1400019e0_34
#define s_14003d620_33 s_14003d620_32
#define s_14003d620_34 s_14003d620_32
#define s_14003d620_35 s_14003d620_32
#define s_14003d9b0_33 s_140014c20_0
#define s_14003db80_32 s_140001440_34
#define s_14003db80_33 s_140001440_34
#define s_14003db80_34 s_140001440_34
#define s_14003db80_35 s_140001440_34
#define s_14003db80_36 s_140001440_34
#define s_14003dff0_32 s_14003d9b0_32
#define s_14003e060_35 s_14003e060_33
#define s_14003e060_37 s_14003e060_33
#define s_14003e060_39 s_14003e060_33
#define s_14003e200_33 s_140003340_34
#define s_14003e5e0_32 s_140001440_34
#define s_140577710_0 s_1400016d0_33
#define s_141083330_1 s_1400016d0_33
#define s_144e50f80_0 s_1400016d0_33
#define s_144fa4b60_2 s_1400016d0_33
#define s_144fe47a0_0 s_1400016d0_33

#define FD_SLOTS_class_1463708a0 FD_SLOTS_class_146372020
struct class_1463708a0_vtbl { FD_SLOTS_class_1463708a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463708a0_vtbl) == 40, "");
#define FD_SLOTS_class_1465a3d30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465a3d30_vtbl { FD_SLOTS_class_1465a3d30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3d30_vtbl) == 48, "");
#define FD_FIELDS_class_1463708a0 FD_FIELDS_class_146372020 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x348[1]; \
            uint8_t f0x349_8; \
            uint8_t _pad_0x34a[90]; \
            uint8_t f0x3a4_8; \
            uint8_t _pad_0x3a5[271]; \
            uint8_t f0x4b4_8; \
            uint8_t _pad_0x4b5[271]; \
            uint8_t f0x5c4_8; \
            uint8_t _pad_0x5c5[271]; \
            uint8_t f0x6d4_8; \
            uint8_t _pad_0x6d5[271]; \
            uint8_t f0x7e4_8; \
            uint8_t _pad_0x7e5[271]; \
            uint8_t f0x8f4_8; \
            uint8_t _pad_0x8f5[271]; \
            uint8_t f0xa04_8; \
            uint8_t _pad_0xa05[271]; \
            uint8_t f0xb14_8; \
            uint8_t _pad_0xb15[271]; \
            uint8_t f0xc24_8; \
            uint8_t _pad_0xc25[271]; \
            uint8_t f0xd34_8; \
            uint8_t _pad_0xd35[271]; \
            uint8_t f0xe44_8; \
            uint8_t _pad_0xe45[271]; \
            uint8_t f0xf54_8; \
            uint8_t _pad_0xf55[23099]; \
            uint32_t f0x6990_32; \
            uint8_t _pad_0x6994[44]; \
            uint64_t f0x69c0_64; \
            uint32_t f0x69c8_32; \
            uint8_t _pad_0x69cc[4]; \
            uint64_t f0x69d0_64;  \
            uint8_t _pad_0x69d8[24]; \
            uint32_t f0x69f0_32; \
            uint8_t _pad_0x69f4[20]; \
            uint16_t f0x6a08_16; \
            uint8_t _pad_0x6a0a[2]; \
            uint64_t f0x6a0c_64; \
            uint8_t _pad_0x6a14[12]; \
            uint32_t f0x6a20_32; \
            uint8_t _pad_0x6a24[12]; \
            uint64_t f0x6a30_64; \
            uint8_t _pad_0x6a38[3080]; \
            uint32_t f0x7640_32; \
            uint8_t _pad_0x7644[12]; \
            uint32_t f0x7650_32; \
            uint8_t _pad_0x7654[4]; \
            uint8_t f0x7658_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x348[29448]; \
            uint64_t f0x7650_64; \
        }; \
    };
struct class_1463708a0 { union { struct class_1463708a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463708a0 
#ifdef __cplusplus
struct class_1463708a0 * ctor(); struct class_1463708a0 * deleting_dtor(uint32_t a2); struct s_1403b4800_16 * vf4(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463708a0) == 30297, "");
#define FD_FIELDS_class_1465a3d30 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t _pad_0x12[2]; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64; \
            uint8_t _pad_0x20[8]; \
            uint64_t f0x28_64; \
            uint64_t f0x30_64; \
            uint64_t f0x38_64;  \
            uint8_t _pad_0x40[16]; \
            uint64_t f0x50_64;  \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint8_t f0x60_8; \
            uint8_t _pad_0x61[3]; \
            uint32_t f0x64_32; \
            uint8_t _pad_0x68[16]; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[4]; \
            uint64_t f0x80_64; \
            uint8_t f0x88_8; \
            uint8_t f0x89_8; \
            uint8_t f0x8a_8; \
            uint8_t f0x8b_8; \
            uint8_t f0x8c_8; \
            uint8_t _pad_0x8d[3]; \
            uint64_t f0x90_64;  \
            uint8_t _pad_0x98[40]; \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
            uint8_t _pad_0xc8[16]; \
            uint8_t f0xd8_8; \
            uint8_t _pad_0xd9[23]; \
            uint8_t f0xf0_8; \
            uint8_t _pad_0xf1[23]; \
            uint8_t f0x108_8; \
            uint8_t _pad_0x109[23]; \
            uint8_t f0x120_8; \
            uint8_t _pad_0x121[23]; \
            uint8_t f0x138_8; \
            uint8_t _pad_0x139[23]; \
            uint16_t f0x150_16; \
            uint8_t _pad_0x152[6]; \
            uint32_t f0x158_32; \
            uint32_t f0x15c_32; \
            uint8_t _pad_0x160[112]; \
            uint64_t f0x1d0_64; \
            uint64_t f0x1d8_64;  \
            uint8_t _pad_0x1e0[32]; \
            uint32_t f0x200_32; \
            uint8_t _pad_0x204[68]; \
            uint32_t f0x248_32; \
            uint8_t _pad_0x24c[20]; \
            uint32_t f0x260_32; \
            uint8_t _pad_0x264[20]; \
            uint32_t f0x278_32; \
            uint8_t _pad_0x27c[20]; \
            uint32_t f0x290_32; \
            uint8_t _pad_0x294[20]; \
            uint32_t f0x2a8_32; \
            uint8_t _pad_0x2ac[20]; \
            uint32_t f0x2c0_32; \
            uint8_t _pad_0x2c4[20]; \
            uint32_t f0x2d8_32; \
            uint8_t _pad_0x2dc[20]; \
            uint32_t f0x2f0_32; \
            uint8_t _pad_0x2f4[20]; \
            uint32_t f0x308_32; \
            uint8_t _pad_0x30c[20]; \
            uint32_t f0x320_32; \
            uint8_t _pad_0x324[20]; \
            uint32_t f0x338_32; \
            uint8_t _pad_0x33c[20]; \
            uint32_t f0x350_32; \
            uint8_t _pad_0x354[20]; \
            uint32_t f0x368_32; \
            uint64_t f0x36c_64; \
            uint8_t f0x374_8; \
            uint8_t _pad_0x375[3]; \
            uint64_t f0x378_64;  \
            uint8_t _pad_0x380[32]; \
            uint32_t f0x3a0_32; \
            uint8_t _pad_0x3a4[68]; \
            uint32_t f0x3e8_32; \
            uint8_t _pad_0x3ec[20]; \
            uint32_t f0x400_32; \
            uint8_t _pad_0x404[20]; \
            uint32_t f0x418_32; \
            uint8_t _pad_0x41c[20]; \
            uint32_t f0x430_32; \
            uint8_t _pad_0x434[20]; \
            uint32_t f0x448_32; \
            uint8_t _pad_0x44c[20]; \
            uint32_t f0x460_32; \
            uint8_t _pad_0x464[20]; \
            uint32_t f0x478_32; \
            uint8_t _pad_0x47c[20]; \
            uint32_t f0x490_32; \
            uint8_t _pad_0x494[20]; \
            uint32_t f0x4a8_32; \
            uint8_t _pad_0x4ac[20]; \
            uint32_t f0x4c0_32; \
            uint8_t _pad_0x4c4[20]; \
            uint32_t f0x4d8_32; \
            uint8_t _pad_0x4dc[20]; \
            uint32_t f0x4f0_32; \
            uint8_t _pad_0x4f4[20]; \
            uint32_t f0x508_32; \
            uint64_t f0x50c_64; \
            uint8_t f0x514_8; \
            uint8_t _pad_0x515[19]; \
            uint8_t f0x528_8; \
            uint8_t _pad_0x529[23]; \
            uint8_t f0x540_8; \
            uint8_t _pad_0x541[7]; \
            uint32_t f0x548_32; \
            uint8_t _pad_0x54c[20]; \
            uint32_t f0x560_32; \
            uint8_t _pad_0x564[20]; \
            uint32_t f0x578_32; \
            uint8_t _pad_0x57c[4]; \
            uint64_t f0x580_64;  \
            uint32_t f0x588_32; \
            uint8_t _pad_0x58c[4]; \
            uint32_t f0x590_32; \
            uint8_t _pad_0x594[4]; \
            uint64_t f0x598_64;  \
            uint32_t f0x5a0_32; \
            uint64_t f0x5a4_64; \
            uint8_t _pad_0x5ac[19]; \
            uint16_t f0x5bf_16; \
            uint8_t _pad_0x5c1[7]; \
            uint64_t f0x5c8_64;  \
            uint8_t _pad_0x5d0[40]; \
            uint32_t f0x5f8_32; \
            uint32_t f0x5fc_32; \
            uint64_t f0x600_64;  \
            uint8_t _pad_0x608[568]; \
            uint16_t f0x840_16; \
            uint8_t _pad_0x842[6]; \
            uint64_t f0x848_64;  \
            uint32_t f0x850_32; \
            uint32_t f0x854_32; \
            uint8_t _pad_0x858[12]; \
            uint32_t f0x864_32; \
            uint16_t f0x868_16; \
            uint8_t _pad_0x86a[22]; \
            uint16_t f0x880_16; \
            uint8_t _pad_0x882[22]; \
            uint64_t f0x898_64;  \
            uint8_t _pad_0x8a0[32]; \
            uint32_t f0x8c0_32; \
            uint8_t _pad_0x8c4[20]; \
            uint32_t f0x8d8_32; \
            uint8_t _pad_0x8dc[20]; \
            uint8_t f0x8f0_8; \
            uint8_t _pad_0x8f1[7]; \
            uint32_t f0x8f8_32; \
            uint8_t _pad_0x8fc[4]; \
            uint64_t f0x900_64;  \
            uint8_t _pad_0x908[40]; \
            uint32_t f0x930_32; \
            uint32_t f0x934_32; \
            uint8_t _pad_0x938[16]; \
            uint32_t f0x948_32; \
            uint8_t _pad_0x94c[20]; \
            uint32_t f0x960_32; \
            uint8_t _pad_0x964[20]; \
            uint32_t f0x978_32; \
            uint8_t _pad_0x97c[20]; \
            uint16_t f0x990_16; \
            uint8_t _pad_0x992[6]; \
            uint64_t f0x998_64; \
            uint8_t _pad_0x9a0[120]; \
            uint64_t f0xa18_64; \
            uint32_t f0xa20_32; \
            uint8_t _pad_0xa24[16]; \
            uint32_t f0xa34_32; \
            uint8_t _pad_0xa38[12]; \
            uint64_t f0xa44_64; \
            uint8_t _pad_0xa4c[16]; \
            uint64_t f0xa5c_64; \
            uint8_t _pad_0xa64[20]; \
            uint32_t f0xa78_32; \
            uint8_t _pad_0xa7c[4]; \
            uint32_t f0xa80_32; \
            uint8_t f0xa84_8; \
            uint8_t _pad_0xa85[3]; \
            uint32_t f0xa88_32; \
            uint8_t _pad_0xa8c[4]; \
            uint64_t f0xa90_64; \
            uint8_t _pad_0xa98[16]; \
            uint8_t f0xaa8_8; \
            uint8_t _pad_0xaa9[23]; \
            uint32_t f0xac0_32; \
            uint8_t _pad_0xac4[20]; \
            uint32_t f0xad8_32; \
            uint8_t _pad_0xadc[4]; \
            uint32_t f0xae0_32; \
            uint8_t _pad_0xae4[12]; \
            uint64_t f0xaf0_64; \
            uint32_t f0xaf8_32; \
            uint8_t _pad_0xafc[20]; \
            uint64_t f0xb10_64;  \
            uint64_t f0xb18_64;  \
            uint8_t _pad_0xb20[16]; \
            uint64_t f0xb30_64;  \
            uint8_t f0xb38_8; \
            uint8_t _pad_0xb39[7]; \
            uint32_t f0xb40_32; \
            uint8_t _pad_0xb44[92]; \
            uint32_t f0xba0_32; \
            uint8_t _pad_0xba4[12]; \
            uint64_t f0xbb0_64;  \
            uint8_t _pad_0xbb8[80]; \
            uint32_t f0xc08_32; \
            uint8_t _pad_0xc0c[4]; \
            uint64_t f0xc10_64; \
            uint8_t _pad_0xc18[8]; \
            uint32_t f0xc20_32; \
            uint8_t _pad_0xc24[204]; \
            uint64_t f0xcf0_64;  \
            uint32_t f0xcf8_32; \
            uint8_t _pad_0xcfc[4]; \
            uint32_t f0xd00_32; \
            uint8_t _pad_0xd04[3]; \
            uint64_t f0xd07_64; \
            uint8_t f0xd0f_8; \
            uint8_t _pad_0xd10[20]; \
            uint8_t f0xd24_8; \
            uint8_t _pad_0xd25[3]; \
            uint32_t f0xd28_32; \
            uint8_t f0xd2c_8; \
            uint8_t _pad_0xd2d[3]; \
            uint64_t f0xd30_64; \
            uint8_t _pad_0xd38[16]; \
            uint32_t f0xd48_32; \
            uint64_t f0xd4c_64; \
            uint8_t _pad_0xd54[16]; \
            uint32_t f0xd64_32; \
            uint32_t f0xd68_32; \
            uint8_t _pad_0xd6c[24]; \
            uint32_t f0xd84_32; \
            uint8_t _pad_0xd88[24]; \
            uint8_t f0xda0_8; \
            uint8_t _pad_0xda1[7]; \
            uint64_t f0xda8_64;  \
            uint8_t _pad_0xdb0[32]; \
            uint32_t f0xdd0_32; \
            uint8_t _pad_0xdd4[20]; \
            uint8_t f0xde8_8; \
            uint8_t _pad_0xde9[23]; \
            uint32_t f0xe00_32; \
            uint64_t f0xe04_64; \
            uint8_t f0xe0c_8; \
            uint8_t _pad_0xe0d[19]; \
            uint32_t f0xe20_32; \
            uint64_t f0xe24_64; \
            uint8_t f0xe2c_8; \
            uint8_t _pad_0xe2d[19]; \
            uint32_t f0xe40_32; \
            uint64_t f0xe44_64; \
            uint8_t f0xe4c_8; \
            uint8_t _pad_0xe4d[19]; \
            uint32_t f0xe60_32; \
            uint64_t f0xe64_64; \
            uint8_t f0xe6c_8; \
            uint8_t _pad_0xe6d[19]; \
            uint32_t f0xe80_32; \
            uint8_t _pad_0xe84[20]; \
            uint32_t f0xe98_32; \
            uint8_t _pad_0xe9c[16]; \
            uint64_t f0xeac_64; \
            uint64_t f0xeb4_64; \
            uint32_t f0xebc_32; \
            uint8_t _pad_0xec0[4]; \
            uint8_t f0xec4_8; \
            uint8_t _pad_0xec5[3]; \
            uint32_t f0xec8_32; \
            uint64_t f0xecc_64; \
            uint8_t _pad_0xed4[16]; \
            uint32_t f0xee4_32; \
            uint64_t f0xee8_64; \
            uint8_t _pad_0xef0[16]; \
            uint32_t f0xf00_32; \
            uint8_t _pad_0xf04[4]; \
            uint64_t f0xf08_64; \
            uint64_t f0xf10_64; \
            uint32_t f0xf18_32; \
            uint8_t _pad_0xf1c[8]; \
            uint64_t f0xf24_64; \
            uint32_t f0xf2c_32; \
            uint8_t _pad_0xf30[16]; \
            uint32_t f0xf40_32; \
            uint64_t f0xf44_64; \
            uint8_t _pad_0xf4c[16]; \
            uint32_t f0xf5c_32; \
            uint64_t f0xf60_64; \
            uint8_t _pad_0xf68[16]; \
            uint32_t f0xf78_32; \
            uint64_t f0xf7c_64; \
            uint8_t _pad_0xf84[16]; \
            uint32_t f0xf94_32; \
            uint64_t f0xf98_64; \
            uint8_t _pad_0xfa0[16]; \
            uint32_t f0xfb0_32; \
            uint64_t f0xfb4_64; \
            uint8_t _pad_0xfbc[16]; \
            uint32_t f0xfcc_32; \
            uint8_t _pad_0xfd0[12]; \
            uint32_t f0xfdc_32; \
            uint8_t _pad_0xfe0[20]; \
            uint64_t f0xff4_64; \
            uint8_t _pad_0xffc[20]; \
            uint64_t f0x1010_64; \
            uint8_t _pad_0x1018[12]; \
            uint64_t f0x1024_64; \
            uint64_t f0x102c_64; \
            uint8_t _pad_0x1034[28]; \
            uint64_t f0x1050_64; \
            uint8_t _pad_0x1058[20]; \
            uint8_t f0x106c_8; \
            uint8_t _pad_0x106d[83]; \
            uint32_t f0x10c0_32; \
            uint8_t _pad_0x10c4[4]; \
            uint8_t f0x10c8_8; \
            uint8_t _pad_0x10c9[3]; \
            uint64_t f0x10cc_64; \
            uint32_t f0x10d4_32; \
            uint8_t _pad_0x10d8[24]; \
            uint8_t f0x10f0_8; \
            uint8_t _pad_0x10f1[3]; \
            uint64_t f0x10f4_64; \
            uint8_t f0x10fc_8; \
            uint8_t _pad_0x10fd[3]; \
            uint64_t f0x1100_64;  \
            uint32_t f0x1108_32; \
            uint8_t _pad_0x110c[24]; \
            uint32_t f0x1124_32; \
            uint8_t _pad_0x1128[20]; \
            uint32_t f0x113c_32; \
            uint8_t _pad_0x1140[20]; \
            uint32_t f0x1154_32; \
            uint8_t _pad_0x1158[216]; \
            uint8_t f0x1230_8; \
            uint8_t _pad_0x1231[3]; \
            uint64_t f0x1234_64; \
            uint32_t f0x123c_32; \
            uint8_t _pad_0x1240[32]; \
            uint64_t f0x1260_64; \
            uint8_t _pad_0x1268[4]; \
            uint32_t f0x126c_32; \
            uint8_t _pad_0x1270[64]; \
            uint64_t f0x12b0_64; \
            uint64_t f0x12b8_64; \
            uint32_t f0x12c0_32; \
            uint8_t f0x12c4_8; \
            uint8_t _pad_0x12c5[11]; \
            uint32_t f0x12d0_32; \
            uint8_t _pad_0x12d4[24]; \
            uint8_t f0x12ec_8; \
            uint8_t _pad_0x12ed[3]; \
            uint16_t f0x12f0_16; \
            uint8_t _pad_0x12f2[22]; \
            uint8_t f0x1308_8; \
            uint8_t _pad_0x1309[7]; \
            uint8_t f0x1310_8; \
            uint8_t _pad_0x1311[79]; \
            uint64_t f0x1360_64; \
            uint32_t f0x1368_32; \
            uint8_t _pad_0x136c[20]; \
            uint64_t f0x1380_64; \
            uint32_t f0x1388_32; \
            uint8_t f0x138c_8; \
            uint8_t _pad_0x138d[1]; \
            uint16_t f0x138e_16; \
            uint64_t f0x1390_64; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[112]; \
            uint32_t f0x84_32; \
            uint8_t _pad1_0x88[1312]; \
            uint32_t f0x5a8_32; \
            uint8_t _pad1_0x5ac[20]; \
            uint8_t f0x5c0_8; \
            uint8_t _pad1_0x5c1[655]; \
            uint64_t f0x850_64; \
            uint8_t _pad1_0x858[496]; \
            uint32_t f0xa48_32; \
            uint8_t _pad1_0xa4c[20]; \
            uint32_t f0xa60_32; \
            uint8_t _pad1_0xa64[676]; \
            uint32_t f0xd08_32; \
            uint32_t f0xd0c_32; \
            uint8_t _pad1_0xd10[36]; \
            uint32_t f0xd34_32; \
            uint8_t _pad1_0xd38[24]; \
            uint32_t f0xd50_32; \
            uint8_t _pad1_0xd54[356]; \
            uint32_t f0xeb8_32; \
            uint64_t f0xebc_64; \
            uint8_t _pad1_0xec4[12]; \
            uint32_t f0xed0_32; \
            uint8_t _pad1_0xed4[24]; \
            uint32_t f0xeec_32; \
            uint8_t _pad1_0xef0[88]; \
            uint32_t f0xf48_32; \
            uint8_t _pad1_0xf4c[24]; \
            uint32_t f0xf64_32; \
            uint8_t _pad1_0xf68[24]; \
            uint32_t f0xf80_32; \
            uint8_t _pad1_0xf84[24]; \
            uint32_t f0xf9c_32; \
            uint8_t _pad1_0xfa0[24]; \
            uint32_t f0xfb8_32; \
            uint8_t _pad1_0xfbc[60]; \
            uint32_t f0xff8_32; \
            uint8_t _pad1_0xffc[24]; \
            uint32_t f0x1014_32; \
            uint8_t _pad1_0x1018[168]; \
            uint64_t f0x10c0_64; \
            uint8_t _pad1_0x10c8[415]; \
            uint32_t f0x1267_32; \
            uint8_t _pad1_0x126b[129]; \
            uint32_t f0x12ec_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[8]; \
            uint64_t f0x10_64; \
            uint8_t _pad2_0x18[108]; \
            uint64_t f0x84_64; \
        }; \
    };
struct class_1465a3d30 { union { struct class_1465a3d30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a3d30 
#ifdef __cplusplus
int32_t vf5(); struct class_1465a3d30 * ctor(); struct class_1465a3d30 * vf0(uint32_t a2); uint64_t vf1(); void sub_140f97ee0(); void sub_140f97ef0(); void sub_14554a710(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3d30) == 5016, "");
struct s_14003c8e0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[1];
            uint8_t f0x12_8;
            uint8_t f0x13_8;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[36];
            uint32_t f0x5c_32;
            uint8_t f0x60_8;
            uint8_t _pad_0x61[3];
            uint32_t f0x64_32;
            uint8_t _pad_0x68[28];
            uint32_t f0x84_32;
            uint8_t _pad_0x88[20];
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[253];
            uint64_t f0x19d_64;
            uint8_t _pad_0x1a5[27];
            uint64_t f0x1c0_64;
            uint8_t _pad_0x1c8[8];
            uint32_t f0x1d0_32;
            uint32_t f0x1d4_32;
            uint8_t _pad_0x1d8[88];
            uint64_t f0x230_64;
            uint8_t _pad_0x238[16];
            uint32_t f0x248_32;
            uint8_t _pad_0x24c[20];
            uint32_t f0x260_32;
            uint8_t _pad_0x264[20];
            uint32_t f0x278_32;
            uint8_t _pad_0x27c[684];
            uint8_t f0x528_8;
            uint8_t _pad_0x529[23];
            uint8_t f0x540_8;
            uint8_t _pad_0x541[31];
            uint32_t f0x560_32;
            uint8_t _pad_0x564[768];
            uint32_t f0x864_32;
            uint16_t f0x868_16;
            uint8_t _pad_0x86a[110];
            uint32_t f0x8d8_32;
            uint8_t _pad_0x8dc[20];
            uint8_t f0x8f0_8;
            uint8_t _pad_0x8f1[7];
            uint32_t f0x8f8_32;
            uint8_t _pad_0x8fc[160];
            uint32_t f0x99c_32;
            uint8_t _pad_0x9a0[132];
            uint32_t f0xa24_32;
            uint32_t f0xa28_32;
            uint8_t _pad_0xa2c[8];
            uint32_t f0xa34_32;
            uint8_t _pad_0xa38[16];
            uint32_t f0xa48_32;
            uint8_t _pad_0xa4c[20];
            uint32_t f0xa60_32;
            uint8_t _pad_0xa64[20];
            uint32_t f0xa78_32;
            uint8_t _pad_0xa7c[8];
            uint8_t f0xa84_8;
            uint8_t _pad_0xa85[3];
            uint32_t f0xa88_32;
            uint8_t _pad_0xa8c[4];
            uint64_t f0xa90_64;
            uint8_t _pad_0xa98[16];
            uint8_t f0xaa8_8;
            uint8_t _pad_0xaa9[23];
            uint32_t f0xac0_32;
            uint8_t _pad_0xac4[20];
            uint32_t f0xad8_32;
            uint8_t _pad_0xadc[4];
            uint32_t f0xae0_32;
            uint8_t _pad_0xae4[4];
            uint32_t f0xae8_32;
            uint32_t f0xaec_32;
            uint32_t f0xaf0_32;
            uint32_t f0xaf4_32;
            uint8_t _pad_0xaf8[296];
            uint32_t f0xc20_32;
            uint8_t _pad_0xc24[12];
            uint8_t f0xc30_8;
            uint8_t _pad_0xc31[31];
            uint32_t f0xc50_32;
            uint8_t _pad_0xc54[4];
            uint32_t f0xc58_32;
            uint32_t f0xc5c_32;
            uint8_t _pad_0xc60[48];
            uint64_t f0xc90_64;
            uint32_t f0xc98_32;
            uint8_t _pad_0xc9c[20];
            uint8_t f0xcb0_8;
            uint8_t _pad_0xcb1[3];
            uint32_t f0xcb4_32;
            uint8_t f0xcb8_8;
            uint8_t _pad_0xcb9[3];
            uint64_t f0xcbc_64;
            uint8_t _pad_0xcc4[28];
            uint32_t f0xce0_32;
            uint8_t _pad_0xce4[40];
            uint32_t f0xd0c_32;
            uint8_t _pad_0xd10[20];
            uint8_t f0xd24_8;
            uint8_t _pad_0xd25[3];
            uint32_t f0xd28_32;
            uint8_t f0xd2c_8;
            uint8_t _pad_0xd2d[7];
            uint32_t f0xd34_32;
            uint8_t _pad_0xd38[16];
            uint32_t f0xd48_32;
            uint8_t _pad_0xd4c[4];
            uint32_t f0xd50_32;
            uint8_t _pad_0xd54[16];
            uint32_t f0xd64_32;
            uint32_t f0xd68_32;
            uint8_t _pad_0xd6c[52];
            uint8_t f0xda0_8;
            uint8_t _pad_0xda1[71];
            uint8_t f0xde8_8;
            uint8_t _pad_0xde9[27];
            union { uint32_t f0xe04_32; float f0xe04_f32; };
            uint8_t _pad_0xe08[28];
            union { uint32_t f0xe24_32; float f0xe24_f32; };
            uint8_t _pad_0xe28[28];
            union { uint32_t f0xe44_32; float f0xe44_f32; };
            uint8_t _pad_0xe48[28];
            union { uint32_t f0xe64_32; float f0xe64_f32; };
            uint8_t _pad_0xe68[24];
            uint32_t f0xe80_32;
            uint8_t _pad_0xe84[20];
            uint32_t f0xe98_32;
            uint8_t _pad_0xe9c[20];
            uint32_t f0xeb0_32;
            uint8_t _pad_0xeb4[8];
            uint32_t f0xebc_32;
            uint8_t f0xec0_8;
            uint8_t f0xec1_8;
            uint8_t f0xec2_8;
            uint8_t f0xec3_8;
            uint8_t f0xec4_8;
            uint8_t _pad_0xec5[3];
            uint32_t f0xec8_32;
            uint8_t _pad_0xecc[4];
            uint32_t f0xed0_32;
            uint8_t _pad_0xed4[24];
            uint32_t f0xeec_32;
            uint8_t _pad_0xef0[60];
            uint32_t f0xf2c_32;
            uint8_t _pad_0xf30[24];
            uint32_t f0xf48_32;
            uint8_t _pad_0xf4c[24];
            uint32_t f0xf64_32;
            uint8_t _pad_0xf68[24];
            uint32_t f0xf80_32;
            uint8_t _pad_0xf84[24];
            uint32_t f0xf9c_32;
            uint8_t _pad_0xfa0[24];
            uint32_t f0xfb8_32;
            uint8_t _pad_0xfbc[20];
            uint32_t f0xfd0_32;
            uint32_t f0xfd4_32;
            uint8_t _pad_0xfd8[120];
            uint64_t f0x1050_64;
            uint8_t _pad_0x1058[12];
            uint32_t f0x1064_32;
            uint8_t _pad_0x1068[4];
            uint8_t f0x106c_8;
            uint8_t f0x106d_8;
            uint8_t _pad_0x106e[66];
            uint32_t f0x10b0_32;
            uint8_t _pad_0x10b4[5];
            uint8_t f0x10b9_8;
            uint8_t _pad_0x10ba[6];
            uint32_t f0x10c0_32;
            uint32_t f0x10c4_32;
            uint8_t f0x10c8_8;
            uint8_t _pad_0x10c9[39];
            uint8_t f0x10f0_8;
            uint8_t _pad_0x10f1[3];
            uint32_t f0x10f4_32;
            uint8_t _pad_0x10f8[4];
            uint8_t f0x10fc_8;
            uint8_t _pad_0x10fd[307];
            uint8_t f0x1230_8;
            uint8_t _pad_0x1231[3];
            uint32_t f0x1234_32;
            uint8_t _pad_0x1238[40];
            uint64_t f0x1260_64;
            uint32_t f0x1268_32;
            uint32_t f0x126c_32;
            uint8_t _pad_0x1270[124];
            uint32_t f0x12ec_32;
            uint16_t f0x12f0_16;
            uint8_t _pad_0x12f2[22];
            uint8_t f0x1308_8;
            uint8_t _pad_0x1309[63];
            uint32_t f0x1348_32;
            uint8_t _pad_0x134c[20];
            uint32_t f0x1360_32;
            uint32_t f0x1364_32;
            uint32_t f0x1368_32;
            uint8_t _pad_0x136c[20];
            uint32_t f0x1380_32;
            uint32_t f0x1384_32;
            uint8_t _pad_0x1388[6];
            uint16_t f0x138e_16;
            uint32_t f0x1390_32;
            uint32_t f0x1394_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[1];
            uint8_t f0x15_8;
            uint8_t _pad1_0x16[1298];
            uint32_t f0x528_32;
            uint8_t _pad1_0x52c[1828];
            uint64_t f0xc50_64;
            uint64_t f0xc58_64;
            uint8_t _pad1_0xc60[96];
            uint32_t f0xcc0_32;
            uint8_t _pad1_0xcc4[936];
            uint32_t f0x106c_32;
            uint8_t _pad1_0x1070[500];
            uint32_t f0x1264_32;
            uint8_t _pad1_0x1268[248];
            uint64_t f0x1360_64;
            uint8_t _pad1_0x1368[24];
            uint64_t f0x1380_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003c8e0_0) == 5016, "");
struct s_14003cd20_0 {
    uint8_t _pad_0x0[3780];
    uint8_t f0xec4_8;
    uint8_t _pad_0xec5[3];
    uint32_t f0xec8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003cd20_0) == 3788, "");
struct s_14003ce50_32 {
    uint8_t _pad_0x0[944];
    union { uint32_t f0x3b0_32; float f0x3b0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003ce50_32) == 948, "");
struct s_14003cf60_32 {
    uint8_t _pad_0x0[97];
    uint8_t f0x61_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003cf60_32) == 98, "");
struct s_14003cf60_33 {
    uint8_t _pad_0x0[3760];
    uint32_t f0xeb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003cf60_33) == 3764, "");
struct s_14003cf60_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[10];
    uint8_t f0x2a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003cf60_35) == 43, "");
struct s_14003d080_35 {
    uint8_t _pad_0x0[352];
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003d080_35) == 356, "");
struct s_14003d080_36 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint16_t f0xd0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003d080_36) == 210, "");
struct s_14003d1e0_0 {
    uint8_t _pad_0x0[116];
    uint64_t f0x74_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003d1e0_0) == 124, "");
struct s_14003d210_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[264];
            uint64_t f0x118_64;
            uint8_t f0x120_8;
            uint8_t f0x121_8;
            uint8_t f0x122_8;
            uint8_t _pad_0x123[1];
            union { uint32_t f0x124_32; float f0x124_f32; };
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            uint8_t _pad_0x130[396];
            uint32_t f0x2bc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad1_0x10[268];
            uint32_t f0x11c_32;
            uint8_t _pad1_0x120[4];
            uint64_t f0x124_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003d210_0) == 704, "");
struct s_14003d2b0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003d2b0_0) == 16, "");
struct s_14003d350_33 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003d350_33) == 128, "");
struct s_14003d350_38 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003d350_38) == 49, "");
struct s_14003d350_40 {
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003d350_40) == 276, "");
struct s_14003d620_32 {
    uint8_t _pad_0x0[164];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003d620_32) == 165, "");
struct s_14003d9b0_32 {
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
    uint16_t f0x240_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003d9b0_32) == 578, "");
struct s_14003db40_0 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003db40_0) == 488, "");
struct s_14003db80_0 {
    uint8_t _pad_0x0[4064];
    uint32_t f0xfe0_32;
    uint32_t f0xfe4_32;
    uint32_t f0xfe8_32;
    uint32_t f0xfec_32;
    uint32_t f0xff0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003db80_0) == 4084, "");
struct s_14003dfb0_32 {
    uint8_t _pad_0x0[196];
    uint8_t f0xc4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003dfb0_32) == 197, "");
struct s_14003e060_0 {
    uint8_t _pad_0x0[3384];
    uint32_t f0xd38_32;
    uint32_t f0xd3c_32;
    uint32_t f0xd40_32;
    uint32_t f0xd44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003e060_0) == 3400, "");
struct s_14003e060_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003e060_32) == 1096, "");
struct s_14003e060_33 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003e060_33) == 232, "");
struct s_14003e060_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003e060_34) == 1096, "");
struct s_14003e060_36 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003e060_36) == 1096, "");
struct s_14003e060_38 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003e060_38) == 1096, "");
struct s_14003e200_32 {
    uint8_t _pad_0x0[3200];
    uint64_t f0xc80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003e200_32) == 3208, "");
struct s_14003e480_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[24];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[28];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003e480_0) == 106, "");
#define s_14003d200_0 class_1463708a0
#define s_14003e3e0_0 class_1465a3d30

struct s_14003c8e0_0;
struct s_14003cd20_0;
struct s_140026960_0;
struct s_14003c8e0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14003c8e0_0;
struct s_14003d1e0_0;
#define s_14003d200_0 class_1463708a0
struct class_1463708a0;
struct s_14003d210_0;
struct s_14003d2b0_0;
struct s_14003c8e0_0;
struct s_14003c8e0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14003db40_0;
struct s_14003db80_0;
struct s_14003e060_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_14003e3e0_0 class_1465a3d30
struct class_1465a3d30;
struct s_14003e480_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern v128_t g_1499a8140;
extern uint8_t g_1499a8158[];
extern uint8_t g_1499a815a;
extern uint8_t g_1499a91f8[];
extern uint32_t g_1499a91fc;
extern uint8_t g_1499a9200[];
extern uint8_t g_1499a9208[];
extern uint8_t g_1499a920c[];
extern uint8_t g_1499a9210[];
extern uint64_t g_1499a9fe0;
extern v128_t g_1499ff060;
extern uint64_t g_149df78e0;
extern uint64_t g_14a02e2c8;
extern uint64_t g_14ab56e38;
extern uint64_t g_14ab760a0;
extern uint64_t g_14ab7f650;

void sub_14003c8e0(struct s_14003c8e0_0 *a1);
int32_t sub_14003cd20(struct s_14003cd20_0 *a1, struct s_14003cd20_1 *a2, struct s_144fa4b60_2 *a3);
int8_t sub_14003ce20(void *a1);
float sub_14003ce50(struct s_144e50f80_0 *a1, struct s_144fa4b60_2 *a2);
void sub_14003ce90(struct s_14003ce90_0 *a1);
int8_t sub_14003cf60(struct s_14003cf60_0 *a1, void *a2, uint32_t a3);
int8_t sub_14003d050(struct s_14003d080_1 *a1, uint32_t a2);
void sub_14003d080(void *a1, struct s_14003d080_1 *a2);
void sub_14003d110(struct s_14003d2b0_0 *a1, uint16_t a2, void *a3, void *a4);
void sub_14003d120(struct s_14003d120_0 *a1);
void sub_14003d1e0(struct s_14003d1e0_0 *a1);
void sub_14003d1f0(void *a1);
void sub_14003d200(struct s_14003d200_0 *a1);
void sub_14003d210(struct s_14003d210_0 *a1, uint8_t a2);
void sub_14003d2b0(struct s_14003d2b0_0 *a1, uint16_t a2, uint64_t a3, void *a4);
int8_t sub_14003d320(uint64_t a1, struct s_14003e200_0 *a2);
void sub_14003d350(struct s_14003d350_0 *a1);
void sub_14003d620(struct s_14003d620_0 *a1, void *a2, void *a3, uint8_t a4);
void sub_14003d990(uint32_t a1, uint32_t a2, void *a3);
uint64_t sub_14003d9a0(uint64_t a1, uint32_t a2);
void *sub_14003d9b0(struct s_14003d9b0_0 *a1, uint32_t a2, void *a3);
int32_t sub_14003db00(struct s_14003db00_0 *a1, uint32_t a2, void *a3);
int32_t sub_14003db40(struct s_14003db40_0 *a1, uint32_t a2, void *a3);
void sub_14003db80(struct s_14003db80_0 *a1);
int8_t sub_14003dfb0(void *a1, struct s_144fe47a0_0 *a2);
int8_t sub_14003dff0(void *a1, uint32_t a2, void *a3);
int8_t sub_14003e050(void *a1, uint32_t a2, void *a3);
void sub_14003e060(struct s_14003e060_0 *a1, struct s_140577710_0 *a2, void *a3, uint8_t a4);
int32_t sub_14003e200(struct s_14003e200_0 *a1, struct s_14003e200_1 *a2);
void sub_14003e3e0(struct s_14003e3e0_0 *a1, uint8_t a2);
void sub_14003e480(struct s_14003e480_0 *a1);
float sub_14003e5e0(struct s_141083330_1 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
