#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06e90.h"
#define s_142df0ce0_32 s_1400016d0_33
#define s_142df1240_1 s_1400016d0_33
#define s_142df14e0_34 s_1400016d0_33
#define s_142df1870_1 s_1400016d0_33
#define s_142df20e0_97 s_1401b13b0_0
#define s_142df20e0_99 s_1401b13b0_0
#define s_142df20e0_34 s_1409cf100_0
#define s_142df20e0_35 s_1409cf100_0
#define s_142df1060_34 s_140ae4040_0
#define s_142df1870_32 s_140ae4040_0
#define s_142df20e0_1 s_1411113e0_37
#define s_142df0760_2 s_141247dd0_34
#define s_142df20e0_53 s_141fdd760_0
#define s_142df0760_38 s_142dd8080_36
#define s_142df0760_33 s_1400bf940_16
#define s_142df0a80_32 s_140051d40_34
#define s_142df0af0_32 s_140001440_32
#define s_142df0af0_34 s_140001440_34
#define s_142df0ce0_33 s_140127da0_36
#define s_142df0df0_1 s_140001440_32
#define s_142df0e40_32 s_142df0a80_33
#define s_142df0e40_34 s_1400019e0_34
#define s_142df0e40_35 s_1402c6290_90
#define s_142df0fe0_32 s_140001440_32
#define s_142df1020_32 s_1400065c0_32
#define s_142df1060_32 s_140001440_34
#define s_142df1240_32 s_1409a12c0_33
#define s_142df1240_33 s_14003d350_38
#define s_142df1240_34 s_1400019e0_34
#define s_142df1480_32 s_140001440_32
#define s_142df14e0_32 s_140001440_34
#define s_142df14e0_33 s_140001440_34
#define s_142df1870_33 s_14003d9b0_32
#define s_142df1870_34 s_1400019e0_34
#define s_142df1870_35 s_140001440_34
#define s_142df1870_36 s_140001440_34
#define s_142df1870_39 s_1400019e0_34
#define s_142df2030_32 s_14000b5b0_33
#define s_142df20e0_32 s_140001550_32
#define s_142df20e0_33 s_140466270_32
#define s_142df20e0_41 s_14155a610_159
#define s_142df20e0_66 s_140003a10_33
#define s_142df20e0_73 s_140003a10_33
#define s_142df20e0_85 s_1401044c0_35
#define s_142df20e0_86 s_140394650_32
#define s_142df20e0_87 s_140003fc0_33
#define s_142df20e0_90 s_140003a10_33
#define s_142df20e0_94 s_140f22fd0_0
#define s_142df20e0_96 s_14012f060_32
#define s_142df20e0_98 s_1400b3230_40
#define s_142df5de0_0 s_140003fc0_0
#define s_142df5de0_1 s_1400095e0_32
#define s_142df62d0_32 s_140057970_32
#define s_142df6490_1 s_140007b80_0
#define s_142df6700_0 s_140003fc0_0
#define s_141248390_1 s_1400016d0_33

#define FD_SLOTS_class_14637dc20 FD_SLOTS_class_14637d140
struct class_14637dc20_vtbl { FD_SLOTS_class_14637dc20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14637dc20_vtbl) == 600, "");
#define FD_SLOTS_class_146381510 FD_SLOTS_class_14637d140
struct class_146381510_vtbl { FD_SLOTS_class_146381510 } __attribute__((packed));
_Static_assert(sizeof(struct class_146381510_vtbl) == 600, "");
#define FD_SLOTS_class_146383208 \
    fn_t vf0_deleting_dtor;
struct class_146383208_vtbl { FD_SLOTS_class_146383208 } __attribute__((packed));
_Static_assert(sizeof(struct class_146383208_vtbl) == 8, "");
#define FD_SLOTS_class_1464a90c0 FD_SLOTS_class_1464a7070
struct class_1464a90c0_vtbl { FD_SLOTS_class_1464a90c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464a90c0_vtbl) == 1448, "");
#define FD_FIELDS_class_14637dc20 FD_FIELDS_class_14637d140 \
    uint8_t f0x128_8;
struct class_14637dc20 { union { struct class_14637dc20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14637dc20 
#ifdef __cplusplus
struct class_14637dc20 * ctor(); struct class_14637dc20 * vf2(uint32_t a2); void * vf23(void *a2); void vf33(struct s_1400016d0_33 *a2, int64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14637dc20) == 297, "");
#define FD_FIELDS_class_146381510 FD_FIELDS_class_14637d140
struct class_146381510 { union { struct class_146381510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146381510 
#ifdef __cplusplus
struct class_146381510 * vf2(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146381510) == 296, "");
#define FD_FIELDS_class_146383208
struct class_146383208 { union { struct class_146383208_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146383208 
#ifdef __cplusplus
struct class_146383208 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146383208) == 8, "");
#define FD_FIELDS_class_1464a90c0 FD_FIELDS_class_1464a7070
struct class_1464a90c0 { union { struct class_1464a90c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464a90c0 
#ifdef __cplusplus
int32_t vf174(struct s_1400016d0_33 *a2, struct s_140102410_32 *a3, uint8_t a4); int32_t vf177(struct s_1400016d0_33 *a2, struct s_1401013c0_1 *a3, void *a4, uint64_t a5); int32_t vf179(struct s_140001550_33 *a2); int32_t vf50(void *a2); struct class_1464a90c0 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3, uint64_t a4, uint64_t a5); void vf167(struct class_1463b0070 *a2, struct class_1463b5c60 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464a90c0) == 172232, "");
struct s_142df0760_1 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[20];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df0760_1) == 104, "");
struct s_142df0a80_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[260];
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df0a80_0) == 272, "");
struct s_142df0a80_33 {
    uint8_t _pad_0x0[268];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df0a80_33) == 288, "");
struct s_142df0af0_33 {
    uint8_t _pad_0x0[196];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[456];
    uint16_t f0x298_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df0af0_33) == 666, "");
struct s_142df0e40_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[124];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[16];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df0e40_33) == 248, "");
struct s_142df0fe0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df0fe0_0) == 16, "");
struct s_142df1870_37 {
    uint8_t _pad_0x0[384];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[4];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[8];
    uint64_t f0x198_64;
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[96];
    uint32_t f0x208_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df1870_37) == 524, "");
struct s_142df20e0_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[36];
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df20e0_36) == 48, "");
struct s_142df20e0_37 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[76];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[120];
    uint16_t f0xf8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df20e0_37) == 250, "");
struct s_142df20e0_38 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[379];
    uint32_t f0x184_32;
    uint8_t _pad_0x188[76];
    uint32_t f0x1d4_32;
    uint8_t _pad_0x1d8[60];
    uint32_t f0x214_32;
    uint32_t f0x218_32;
    uint8_t _pad_0x21c[4];
    uint32_t f0x220_32;
    uint8_t _pad_0x224[112];
    uint32_t f0x294_32;
    uint32_t f0x298_32;
    uint8_t _pad_0x29c[8];
    uint32_t f0x2a4_32;
    uint8_t _pad_0x2a8[64];
    uint32_t f0x2e8_32;
    uint32_t f0x2ec_32;
    uint8_t _pad_0x2f0[24];
    uint32_t f0x308_32;
    uint8_t _pad_0x30c[4];
    uint32_t f0x310_32;
    uint32_t f0x314_32;
    uint8_t _pad_0x318[8];
    uint32_t f0x320_32;
    uint32_t f0x324_32;
    uint64_t f0x328_64;
    uint8_t _pad_0x330[16];
    uint32_t f0x340_32;
    uint8_t _pad_0x344[12];
    uint64_t f0x350_64;
    uint32_t f0x358_32;
    uint32_t f0x35c_32;
    uint64_t f0x360_64;
    uint8_t _pad_0x368[216];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df20e0_38) == 1096, "");
struct s_142df20e0_39 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[72];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[120];
    uint16_t f0xf8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df20e0_39) == 250, "");
struct s_142df20e0_40 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[27];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df20e0_40) == 48, "");
struct s_142df20e0_42 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[192];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df20e0_42) == 252, "");
struct s_142df20e0_43 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df20e0_43) == 72, "");
struct s_142df20e0_44 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[184];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df20e0_44) == 252, "");
struct s_142df20e0_45 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[176];
    uint16_t f0xf8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df20e0_45) == 250, "");
struct s_142df20e0_46 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[184];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df20e0_46) == 248, "");
struct s_142df20e0_47 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[208];
    uint16_t f0xf8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df20e0_47) == 250, "");
struct s_142df20e0_48 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[264];
    uint32_t f0x200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df20e0_48) == 516, "");
struct s_142df20e0_49 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[4];
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint8_t f0xc_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df20e0_49) == 40, "");
struct s_142df20e0_50 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[264];
    uint32_t f0x200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df20e0_50) == 516, "");
struct s_142df20e0_51 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[2];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[284];
    uint32_t f0x184_32;
    uint8_t _pad_0x188[672];
    uint64_t f0x428_64;
    uint8_t _pad_0x430[68];
    uint32_t f0x474_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df20e0_51) == 1144, "");
struct s_142df20e0_60 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[63];
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[470];
    uint8_t f0x220_8;
    uint8_t _pad_0x221[207];
    uint32_t f0x2f0_32;
    uint32_t f0x2f4_32;
    uint8_t _pad_0x2f8[24];
    uint32_t f0x310_32;
    uint32_t f0x314_32;
    uint8_t _pad_0x318[296];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df20e0_60) == 1096, "");
struct s_142df20e0_70 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[5140];
    uint64_t f0x1448_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df20e0_70) == 5200, "");
struct s_142df20e0_77 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint8_t _pad_0x1c[284];
            uint16_t f0x138_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[18];
            uint16_t f0x12_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df20e0_77) == 314, "");
struct s_142df20e0_78 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint8_t _pad_0x1c[4];
            uint16_t f0x20_16;
            uint8_t _pad_0x22[6];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df20e0_78) == 48, "");
struct s_142df20e0_79 {
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[86];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[240];
    uint64_t f0x170_64;
    uint16_t f0x178_16;
    uint16_t f0x17a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df20e0_79) == 380, "");
struct s_142df20e0_80 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint16_t f0x178_16;
    uint16_t f0x17a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df20e0_80) == 380, "");
struct s_142df20e0_82 {
    uint8_t _pad_0x0[328];
    uint16_t f0x148_16;
    uint8_t _pad_0x14a[38];
    uint64_t f0x170_64;
    uint16_t f0x178_16;
    uint16_t f0x17a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df20e0_82) == 380, "");
struct s_142df20e0_83 {
    uint8_t _pad_0x0[328];
    uint16_t f0x148_16;
    uint16_t f0x14a_16;
    uint8_t _pad_0x14c[36];
    uint64_t f0x170_64;
    uint16_t f0x178_16;
    uint16_t f0x17a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df20e0_83) == 380, "");
struct s_142df20e0_84 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[292];
    uint64_t f0x140_64;
    uint16_t f0x148_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df20e0_84) == 330, "");
struct s_142df20e0_88 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint64_t f0x64_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df20e0_88) == 108, "");
struct s_142df20e0_95 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df20e0_95) == 48, "");
struct s_142df60a0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[2];
    uint32_t f0x3c_32;
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[32];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint16_t f0x7a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df60a0_0) == 124, "");
struct s_142df60a0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[2];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[36];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df60a0_1) == 122, "");
struct s_142df63f0_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[24];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df63f0_32) == 196, "");
struct s_142df63f0_33 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[77];
    uint8_t f0xf5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df63f0_33) == 246, "");
#define s_142df0760_37 class_14637c050
#define s_142df0af0_0 class_14637d140
#define s_142df0ce0_0 class_14637d140
#define s_142df0760_0 class_14637d720
#define s_142df20e0_0 class_14637d720
#define s_142df20e0_57 class_14637d720
#define s_142df0760_32 class_14637e0e0
#define s_142df0760_34 class_14637e0e0
#define s_142df0760_35 class_14637e0e0
#define s_142df0760_36 class_14637e0e0
#define s_142df1060_33 class_14637e0e0
#define s_142df1480_0 class_14637e0e0
#define s_142df14e0_0 class_14637e0e0
#define s_142df1870_0 class_14637e0e0
#define s_142df2030_0 class_14637e0e0
#define s_142df6340_0 class_14637e0e0
#define s_142df65e0_2 class_14637e0e0
#define s_142df0e40_1 class_146535860
#define s_142df1870_38 class_146628a10
#define s_142df20e0_52 class_146628a10
#define s_142df20e0_54 class_146628a10
#define s_142df20e0_55 class_146628a10
#define s_142df20e0_56 class_146628a10
#define s_142df20e0_58 class_146628a10
#define s_142df20e0_59 class_146628a10
#define s_142df20e0_61 class_146628a10
#define s_142df20e0_62 class_146628a10
#define s_142df20e0_63 class_146628a10
#define s_142df20e0_64 class_146628a10
#define s_142df20e0_65 class_146628a10
#define s_142df20e0_67 class_146628a10
#define s_142df20e0_68 class_146628a10
#define s_142df20e0_69 class_146628a10
#define s_142df20e0_71 class_146628a10
#define s_142df20e0_72 class_146628a10
#define s_142df20e0_74 class_146628a10
#define s_142df20e0_75 class_146628a10
#define s_142df20e0_76 class_146628a10
#define s_142df20e0_81 class_146628a10
#define s_142df20e0_89 class_146628a10
#define s_142df20e0_91 class_146628a10
#define s_142df20e0_92 class_146628a10
#define s_142df20e0_93 class_146628a10
#define s_142df6620_32 class_146628a10
#define s_142df6860_32 class_146628a10

struct class_14637bdf0;
struct class_14637d720;
struct class_14637dc20;
struct class_1463812a0;
struct class_146381510;
struct class_146383208;
struct s_1400016d0_33;
struct s_142df0760_1;
struct s_141247dd0_34;
struct s_142df0a80_0;
#define s_142df0af0_0 class_14637d140
struct class_14637d140;
#define s_142df0ce0_0 class_14637d140
struct class_14637d140;
struct s_140001440_32;
#define s_142df0e40_1 class_146535860
struct class_146535860;
struct s_142df0fe0_0;
struct s_1400016d0_33;
#define s_142df1480_0 class_14637e0e0
struct class_14637e0e0;
#define s_142df14e0_0 class_14637e0e0
struct class_14637e0e0;
#define s_142df1870_0 class_14637e0e0
struct class_14637e0e0;
struct s_1400016d0_33;
#define s_142df2030_0 class_14637e0e0
struct class_14637e0e0;
struct s_1411113e0_37;
struct s_140003fc0_0;
struct s_1400095e0_32;
struct s_142df60a0_0;
struct s_142df60a0_1;
struct s_140007b80_0;
#define s_142df65e0_2 class_14637e0e0
struct class_14637e0e0;
struct s_140003fc0_0;

extern const uint8_t g_14637c2b0[];
extern const uint8_t g_14637d9c0[];
extern const uint8_t g_1463808c0[];
extern const uint8_t g_1463812a0[];
extern const uint8_t g_1463814f8[];
extern const uint8_t g_146381510[];
extern const uint8_t g_146383208[];
extern const uint8_t g_146383210[];
extern uint64_t g_14ab76a48;
extern uint8_t g_14ab76a50[];

void sub_142df0a80(struct s_142df0a80_0 *a1);
void sub_142df0af0(struct s_142df0af0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4);
void sub_142df0ce0(struct s_142df0ce0_0 *a1, uint8_t a2);
int8_t sub_142df0df0(void *a1, struct s_142df0df0_1 *a2);
void sub_142df0e40(uint8_t a1, struct s_142df0e40_1 *a2);
void sub_142df0fe0(struct s_142df0fe0_0 *a1);
void *sub_142df1020(uint32_t a1);
void sub_142df1060(void *a1, struct s_142df1240_1 *a2, uint8_t a3);
void sub_142df1240(void *a1, struct s_142df1240_1 *a2);
int8_t sub_142df1480(struct s_142df1480_0 *a1);
void sub_142df14e0(struct s_142df14e0_0 *a1, uint32_t a2);
void sub_142df1870(struct s_142df1870_0 *a1, struct s_142df1870_1 *a2);
void *sub_142df2030(struct s_142df2030_0 *a1, void *a2);
struct s_142df5de0_0 *sub_142df5de0(struct s_142df5de0_0 *a1, struct s_142df5de0_1 *a2);
void sub_142df60a0(struct s_142df60a0_0 *a1, struct s_142df60a0_1 *a2);
uint64_t sub_142df62d0(uint32_t a1);
void sub_142df6340(struct class_14637bdf0 *a1);
void sub_142df63f0(void *a1, uint16_t a2);
int8_t sub_142df6480(void *a1, void *a2);
int32_t sub_142df6490(uint32_t a1, struct s_142df6490_1 *a2);
void sub_142df65e0(uint64_t a1, uint32_t a2, struct s_142df65e0_2 *a3);
int8_t class_146381510__vf0(uint64_t a1, uint32_t a2);
void sub_142df6700(struct s_142df6700_0 *a1, uint32_t a2);
void *sub_142df6760(uint32_t a1);
int8_t class_14637dc20__vf0(uint64_t a1, uint32_t a2);
uint64_t sub_142df6830(uint64_t a1);
int8_t class_1463812a0__vf0(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
