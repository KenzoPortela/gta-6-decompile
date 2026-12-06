#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f38e90_36 s_14006a390_1
#define s_140f37870_2 s_140cf2580_0
#define s_140f398f0_2 s_140cf2580_0
#define s_140f36bc0_32 s_140051d40_34
#define s_140f36bc0_33 s_140001140_32
#define s_140f36e10_33 s_140001440_34
#define s_140f36f00_0 s_1401648f0_34
#define s_140f36f20_33 s_140001440_34
#define s_140f36f20_34 s_140001440_32
#define s_140f36f20_35 s_14025d7f0_35
#define s_140f370c0_32 s_140001440_32
#define s_140f370c0_33 s_140001440_32
#define s_140f370c0_34 s_14006d3e0_33
#define s_140f37130_32 s_14003d350_38
#define s_140f37160_32 s_1403f1440_33
#define s_140f37160_33 s_140002320_36
#define s_140f371e0_32 s_140002320_36
#define s_140f37410_0 s_140f373b0_0
#define s_140f37650_32 s_140001550_32
#define s_140f37650_33 s_140003a10_33
#define s_140f37650_34 s_14000bb80_33
#define s_140f37650_35 s_1400682f0_33
#define s_140f37870_3 s_140068c00_35
#define s_140f37870_32 s_14000b0e0_35
#define s_140f37bf0_32 s_140001550_32
#define s_140f37bf0_33 s_140003a10_33
#define s_140f37bf0_34 s_140001550_33
#define s_140f37f60_2 s_140218480_32
#define s_140f37f60_32 s_1400c0460_34
#define s_140f380b0_33 s_140001440_34
#define s_140f380b0_36 s_1400019e0_34
#define s_140f380b0_37 s_140001440_34
#define s_140f380b0_38 s_140001440_34
#define s_140f385e0_33 s_140001440_32
#define s_140f385e0_34 s_140001440_34
#define s_140f386f0_33 s_14000bb80_33
#define s_140f386f0_34 s_140d159c0_34
#define s_140f386f0_35 s_14000b0e0_35
#define s_140f38e90_32 s_140001550_32
#define s_140f38e90_33 s_14000b0e0_35
#define s_140f38e90_37 s_140003a10_33
#define s_140f38e90_38 s_140003a10_33
#define s_140f38e90_39 s_140003a10_33
#define s_140f38e90_40 s_1400065c0_32
#define s_140f38e90_41 s_140003a10_33
#define s_140f38e90_42 s_140003a10_33
#define s_140f38e90_43 s_1400065c0_32
#define s_140f38e90_44 s_140003a10_33
#define s_140f38e90_45 s_140003a10_33
#define s_140f38e90_46 s_1400065c0_32
#define s_140f38e90_47 s_140003a10_33
#define s_140f38e90_48 s_140003a10_33
#define s_140f398f0_3 s_1403930b0_47
#define s_140f398f0_33 s_1400b6b80_33
#define s_140f398f0_34 s_14000b0e0_35
#define s_140f398f0_35 s_14001a900_38
#define s_140f3a6f0_2 s_1400739a0_32
#define s_140f3a6f0_32 s_140388ac0_34
#define s_140f3a7b0_32 s_14000b0e0_35
#define s_140f3a890_32 s_14001a900_38
#define s_140f3a940_32 s_14067bf30_34
#define s_140f3a9b0_32 s_14000b0e0_35
#define s_140f3a9b0_33 s_14000b0e0_35
#define s_140f3ae10_32 s_14001b020_1
#define s_140f3aef0_0 s_14001cf20_0
#define s_140f3af70_0 s_1402c4b00_0
#define s_140f3af70_32 s_14000b0e0_35
#define s_140f3af70_33 s_1400065c0_32
#define s_140f3af70_34 s_1400f5270_32

#define FD_SLOTS_class_146398ce0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146398ce0_vtbl { FD_SLOTS_class_146398ce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146398ce0_vtbl) == 16, "");
#define FD_SLOTS_class_146398cf0 FD_SLOTS_class_146398ce0
struct class_146398cf0_vtbl { FD_SLOTS_class_146398cf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146398cf0_vtbl) == 16, "");
#define FD_SLOTS_class_146398d00 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146398d00_vtbl { FD_SLOTS_class_146398d00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146398d00_vtbl) == 16, "");
#define FD_FIELDS_class_146398ce0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[24]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint16_t f0x34_16; \
            uint8_t _pad_0x36[58]; \
            uint64_t f0x70_64; \
            uint64_t f0x78_64; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint8_t _pad_0x88[8]; \
            uint8_t f0x90_8; \
            uint8_t _pad_0x91[15]; \
            uint64_t f0xa0_64; \
            uint8_t _pad_0xa8[24]; \
            uint64_t f0xc0_64; \
            uint8_t _pad_0xc8[24]; \
            uint64_t f0xe0_64; \
            uint8_t _pad_0xe8[24]; \
            uint64_t f0x100_64; \
            uint8_t _pad_0x108[24]; \
            uint64_t f0x120_64; \
            uint8_t _pad_0x128[24]; \
            uint64_t f0x140_64; \
            uint8_t _pad_0x148[24]; \
            uint64_t f0x160_64; \
            uint8_t _pad_0x168[24]; \
            uint64_t f0x180_64; \
            uint8_t _pad_0x188[24]; \
            uint64_t f0x1a0_64; \
            uint8_t _pad_0x1a8[24]; \
            uint64_t f0x1c0_64; \
            uint8_t _pad_0x1c8[24]; \
            uint64_t f0x1e0_64; \
            uint8_t _pad_0x1e8[24]; \
            uint64_t f0x200_64; \
            uint8_t _pad_0x208[24]; \
            uint64_t f0x220_64; \
            uint8_t _pad_0x228[24]; \
            uint64_t f0x240_64; \
            uint8_t _pad_0x248[24]; \
            uint64_t f0x260_64; \
            uint8_t _pad_0x268[24]; \
            uint64_t f0x280_64; \
            uint8_t _pad_0x288[8]; \
            uint32_t f0x290_32; \
            uint32_t f0x294_32; \
            uint8_t _pad_0x298[8]; \
            uint64_t f0x2a0_64;  \
            uint8_t _pad_0x2a8[32]; \
            uint64_t f0x2c8_64;  \
            uint8_t _pad_0x2d0[5]; \
            uint8_t f0x2d5_8; \
            uint8_t _pad_0x2d6[618]; \
            uint64_t f0x540_64;  \
            uint8_t _pad_0x548[32]; \
            uint64_t f0x568_64;  \
            uint8_t _pad_0x570[5]; \
            uint8_t f0x575_8; \
            uint8_t _pad_0x576[58]; \
            uint32_t f0x5b0_32; \
            uint32_t f0x5b4_32; \
            uint64_t f0x5b8_64; \
            uint8_t _pad_0x5c0[320]; \
            uint64_t f0x700_64;  \
            uint8_t _pad_0x708[32]; \
            uint64_t f0x728_64;  \
            uint8_t _pad_0x730[5]; \
            uint8_t f0x735_8; \
            uint8_t _pad_0x736[58]; \
            uint32_t f0x770_32; \
            uint32_t f0x774_32; \
            uint64_t f0x778_64; \
            uint8_t _pad_0x780[320]; \
            uint64_t f0x8c0_64;  \
            uint8_t _pad_0x8c8[32]; \
            uint64_t f0x8e8_64;  \
            uint8_t _pad_0x8f0[5]; \
            uint8_t f0x8f5_8; \
            uint8_t _pad_0x8f6[66]; \
            uint64_t f0x938_64; \
            uint8_t _pad_0x940[2]; \
            uint16_t f0x942_16; \
            uint8_t _pad_0x944[12]; \
            uint64_t f0x950_64;  \
            uint8_t _pad_0x958[32]; \
            uint64_t f0x978_64;  \
            uint8_t _pad_0x980[5]; \
            uint8_t f0x985_8; \
            uint8_t _pad_0x986[146]; \
            uint64_t f0xa18_64; \
            uint8_t _pad_0xa20[8]; \
            uint64_t f0xa28_64; \
            uint8_t _pad_0xa30[32]; \
            uint64_t f0xa50_64;  \
            uint8_t _pad_0xa58[32]; \
            uint64_t f0xa78_64;  \
            uint8_t _pad_0xa80[5]; \
            uint8_t f0xa85_8; \
            uint8_t _pad_0xa86[106]; \
            uint64_t f0xaf0_64;  \
            uint8_t _pad_0xaf8[32]; \
            uint64_t f0xb18_64;  \
            uint8_t _pad_0xb20[5]; \
            uint8_t f0xb25_8; \
            uint8_t _pad_0xb26[122]; \
            uint64_t f0xba0_64;  \
            uint8_t _pad_0xba8[32]; \
            uint64_t f0xbc8_64;  \
            uint8_t _pad_0xbd0[5]; \
            uint8_t f0xbd5_8; \
            uint8_t _pad_0xbd6[66]; \
            uint64_t f0xc18_64; \
            uint64_t f0xc20_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
            uint8_t _pad1_0x28[13]; \
            uint8_t f0x35_8; \
            uint8_t _pad1_0x36[74]; \
            uint64_t f0x80_64; \
        }; \
    };
struct class_146398ce0 { union { struct class_146398ce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146398ce0 
#ifdef __cplusplus
struct class_146398ce0 * ctor(); struct class_146398ce0 * ctor(uint64_t x1); struct class_146398ce0 * ctor(uint64_t x1, uint64_t x2); struct class_146398ce0 * deleting_dtor(uint32_t a2); struct class_146398ce0 * deleting_dtor_2(uint32_t a2); uint128_t vf1(); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146398ce0) == 3112, "");
#define FD_FIELDS_class_146398cf0 FD_FIELDS_class_146398ce0
struct class_146398cf0 { union { struct class_146398cf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146398cf0 
#ifdef __cplusplus
int32_t vf1(); struct class_146398cf0 * ctor(); struct class_146398cf0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146398cf0) == 3112, "");
#define FD_FIELDS_class_146398d00 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[32]; \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[5]; \
            uint8_t f0x35_8; \
            uint8_t _pad_0x36[58]; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint64_t f0x78_64; \
            uint8_t _pad_0x80[28]; \
            uint64_t f0x9c_64; \
            uint32_t f0xa4_32; \
            uint64_t f0xa8_64; \
            uint32_t f0xb0_32; \
            uint8_t f0xb4_8; \
            uint8_t f0xb5_8; \
            uint8_t _pad_0xb6[2]; \
            uint64_t f0xb8_64; \
            uint8_t _pad_0xc0[8]; \
            uint64_t f0xc8_64; \
            uint8_t _pad_0xd0[8]; \
            uint64_t f0xd8_64; \
            uint8_t _pad_0xe0[8]; \
            uint64_t f0xe8_64; \
            uint8_t _pad_0xf0[8]; \
            uint64_t f0xf8_64; \
            uint8_t _pad_0x100[8]; \
            uint64_t f0x108_64; \
            uint8_t _pad_0x110[8]; \
            uint64_t f0x118_64; \
            uint8_t _pad_0x120[8]; \
            uint64_t f0x128_64; \
            uint8_t _pad_0x130[8]; \
            uint64_t f0x138_64; \
            uint8_t _pad_0x140[8]; \
            uint64_t f0x148_64; \
            uint8_t _pad_0x150[8]; \
            uint64_t f0x158_64; \
            uint8_t _pad_0x160[8]; \
            uint64_t f0x168_64; \
            uint8_t _pad_0x170[8]; \
            uint64_t f0x178_64; \
            uint8_t _pad_0x180[8]; \
            uint64_t f0x188_64; \
            uint8_t _pad_0x190[8]; \
            uint64_t f0x198_64; \
            uint8_t _pad_0x1a0[8]; \
            uint64_t f0x1a8_64; \
            uint8_t _pad_0x1b0[8]; \
            uint32_t f0x1b8_32; \
            uint32_t f0x1bc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[172]; \
            uint16_t f0xb4_16; \
        }; \
    };
struct class_146398d00 { union { struct class_146398d00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146398d00 
#ifdef __cplusplus
int32_t vf1(); struct class_146398d00 * ctor(); struct class_146398d00 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146398d00) == 448, "");
struct s_140f36bc0_0 {
    uint8_t _pad_0x0[16300];
    uint32_t f0x3fac_32;
    uint8_t _pad_0x3fb0[105];
    uint8_t f0x4019_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f36bc0_0) == 16410, "");
struct s_140f36cb0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16296];
            uint16_t f0x3fa8_16;
            uint8_t _pad_0x3faa[2];
            uint32_t f0x3fac_32;
            uint8_t _pad_0x3fb0[88];
            uint32_t f0x4008_32;
            uint8_t _pad_0x400c[4];
            uint8_t f0x4010_8;
            uint8_t _pad_0x4011[4];
            uint8_t f0x4015_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16296];
            uint32_t f0x3fa8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f36cb0_0) == 16406, "");
struct s_140f36e10_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[10912];
    uint64_t f0x2aa8_64;
    uint8_t _pad_0x2ab0[168];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[32992];
    uint32_t f0xac3c_32;
    uint32_t f0xac40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f36e10_32) == 44100, "");
struct s_140f36f20_32 {
    uint8_t _pad_0x0[11096];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[32996];
    uint32_t f0xac40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f36f20_32) == 44100, "");
struct s_140f37230_32 {
    uint8_t _pad_0x0[10520];
    uint16_t f0x2918_16;
    uint8_t _pad_0x291a[6];
    uint64_t f0x2920_64;
    uint32_t f0x2928_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f37230_32) == 10540, "");
struct s_140f373b0_0 {
    uint8_t _pad_0x0[16320];
    uint32_t f0x3fc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f373b0_0) == 16324, "");
struct s_140f37870_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[108];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[8];
    uint32_t f0xb0_32;
    uint8_t f0xb4_8;
    uint8_t f0xb5_8;
    uint8_t _pad_0xb6[258];
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f37870_1) == 448, "");
struct s_140f37bf0_35 {
    uint8_t _pad_0x0[10672];
    uint32_t f0x29b0_32;
    uint32_t f0x29b4_32;
    uint64_t f0x29b8_64;
    uint8_t _pad_0x29c0[352];
    uint32_t f0x2b20_32;
    uint8_t _pad_0x2b24[52];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[34340];
    uint32_t f0xb180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f37bf0_35) == 45444, "");
struct s_140f380b0_32 {
    uint8_t _pad_0x0[11096];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[32984];
    uint32_t f0xac34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f380b0_32) == 44088, "");
struct s_140f380b0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f380b0_34) == 40, "");
struct s_140f380b0_35 {
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[12];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[176];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f380b0_35) == 256, "");
struct s_140f385e0_32 {
    uint8_t _pad_0x0[10872];
    uint32_t f0x2a78_32;
    uint8_t _pad_0x2a7c[220];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[32984];
    uint32_t f0xac34_32;
    uint8_t _pad_0xac38[136];
    union { uint32_t f0xacc0_32; float f0xacc0_f32; };
    uint8_t _pad_0xacc4[1407];
    uint8_t f0xb243_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f385e0_32) == 45636, "");
struct s_140f386f0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[11088];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[33124];
    union { uint32_t f0xacc0_32; float f0xacc0_f32; };
    uint8_t _pad_0xacc4[1332];
    uint32_t f0xb1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f386f0_32) == 45564, "");
struct s_140f38e90_34 {
    uint8_t _pad_0x0[10920];
    uint64_t f0x2aa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f38e90_34) == 10928, "");
struct s_140f38e90_35 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[62];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f38e90_35) == 74, "");
struct s_140f398f0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[76];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint32_t f0x74_32;
    uint8_t f0x78_8;
    uint8_t _pad_0x79[7];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[520];
    uint32_t f0x290_32;
    uint32_t f0x294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f398f0_1) == 664, "");
struct s_140f398f0_32 {
    uint8_t _pad_0x0[45624];
    uint32_t f0xb238_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f398f0_32) == 45628, "");
struct s_140f398f0_36 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[2];
    uint8_t f0xe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f398f0_36) == 15, "");
#define s_140f38560_0 class_146398cb0
#define s_140f3a7b0_0 class_146398cb0
#define s_140f3a9b0_0 class_146398cb0
#define s_140f36b80_0 class_146398cd8
#define s_140f37230_0 class_146398cd8
#define s_140f37460_0 class_146398cd8
#define s_140f37650_0 class_146398cd8
#define s_140f37870_0 class_146398cd8
#define s_140f37bf0_0 class_146398cd8
#define s_140f380b0_0 class_146398cd8
#define s_140f384e0_0 class_146398cd8
#define s_140f386f0_0 class_146398cd8
#define s_140f38e90_0 class_146398cd8
#define s_140f398f0_0 class_146398cd8
#define s_140f3a6f0_0 class_146398cd8
#define s_140f3b4b0_0 class_146398cd8
#define s_140f3ae40_32 class_146628a10

struct class_146398ce0;
struct class_146398cf0;
struct class_146398d00;
struct class_146399310;
#define s_1409a5e60_0 class_146398cd8
struct class_146398cd8;
#define s_140f36b80_0 class_146398cd8
struct class_146398cd8;
struct s_140f36bc0_0;
struct s_140f36cb0_0;
struct s_1401648f0_34;
#define s_140f37230_0 class_146398cd8
struct class_146398cd8;
struct s_140f373b0_0;
struct s_140f373b0_0;
#define s_140f37460_0 class_146398cd8
struct class_146398cd8;
#define s_140f37650_0 class_146398cd8
struct class_146398cd8;
#define s_140f37870_0 class_146398cd8
struct class_146398cd8;
struct s_140f37870_1;
struct s_140cf2580_0;
struct s_140068c00_35;
#define s_140f37bf0_0 class_146398cd8
struct class_146398cd8;
struct s_140218480_32;
#define s_140f380b0_0 class_146398cd8
struct class_146398cd8;
#define s_140f384e0_0 class_146398cd8
struct class_146398cd8;
#define s_140f38560_0 class_146398cb0
struct class_146398cb0;
#define s_140f386f0_0 class_146398cd8
struct class_146398cd8;
#define s_140f38e90_0 class_146398cd8
struct class_146398cd8;
#define s_140f398f0_0 class_146398cd8
struct class_146398cd8;
struct s_140f398f0_1;
struct s_140cf2580_0;
struct s_1403930b0_47;
#define s_140f3a6f0_0 class_146398cd8
struct class_146398cd8;
struct s_1400739a0_32;
#define s_140f3a7b0_0 class_146398cb0
struct class_146398cb0;
#define s_140f3a9b0_0 class_146398cb0
struct class_146398cb0;
struct s_14001cf20_0;
struct s_1402c4b00_0;
#define s_140f3b4b0_0 class_146398cd8
struct class_146398cd8;

extern const uint8_t g_146169460[];
extern const uint8_t g_14675440c[];
extern uint32_t g_147ed6064;
extern uint32_t g_147ed6070;
extern uint32_t g_147ed6074;
extern uint32_t g_147ed6084;
extern uint32_t g_147ed6088;
extern uint32_t g_147ed6094;
extern uint32_t g_147ed6098;
extern uint32_t g_147ed609c;
extern uint32_t g_147ed60b8;
extern uint32_t g_147ed60bc;
extern uint32_t g_147ed60c0;
extern uint32_t g_147ed60c4;
extern uint32_t g_147ed60c8;
extern uint32_t g_147ed60cc;
extern uint32_t g_147ed60e0;
extern uint32_t g_147ed60e4;
extern uint32_t g_147ed60e8;
extern uint8_t g_147ed6103;
extern uint64_t g_147ed6108;
extern uint32_t g_147ed6110;
extern uint32_t g_147ed6114;
extern uint64_t g_147ed6118;
extern uint64_t g_147ed6128;
extern uint64_t g_147ed6130;
extern uint8_t g_147ed6138[];
extern uint32_t g_147ed6140;
extern uint64_t g_147ed6148;
extern uint8_t g_1498f8490[];
extern uint32_t g_1498f8494;
extern uint64_t g_14ab77010;

void sub_140f36b30(struct s_140f36b80_0 *a1, uint128_t a2);
void sub_140f36b80(struct s_140f36b80_0 *a1, float a2);
void sub_140f36bc0(struct s_140f36bc0_0 *a1);
void sub_140f36cb0(struct s_140f36cb0_0 *a1);
int32_t sub_140f36e10(uint32_t a1);
int8_t sub_140f36f00(struct s_140f36f00_0 *a1);
void sub_140f36f20(uint32_t a1, uint8_t a2, void *a3);
void sub_140f37030(uint32_t a1, void *a2);
void *sub_140f370c0(uint32_t a1);
void *sub_140f37130(uint32_t a1);
void *sub_140f37160(uint32_t a1);
void *sub_140f371e0(uint32_t a1);
void sub_140f37230(struct s_140f37230_0 *a1, uint128_t a2);
void sub_140f37390(struct s_140f373b0_0 *a1);
void sub_140f373a0(void *a1);
void sub_140f373b0(struct s_140f373b0_0 *a1);
void sub_140f37410(struct s_140f37410_0 *a1);
void sub_140f37460(struct s_140f37460_0 *a1);
void sub_140f37650(struct s_140f37650_0 *a1);
void sub_140f37870(struct s_140f37870_0 *a1, struct s_140f37870_1 *a2, struct s_140f37870_2 *a3, struct s_140f37870_3 *a4, uint32_t a5, uint16_t a6);
void sub_140f37bf0(struct s_140f37bf0_0 *a1);
__regs_t sub_140f37f60(uint32_t a1, uint8_t a2, struct s_140f37f60_2 *a3);
void sub_140f380b0(struct s_140f380b0_0 *a1);
void sub_140f384e0(struct s_140f384e0_0 *a1);
void sub_140f38560(struct s_140f38560_0 *a1);
void sub_140f385a0(void *a1);
int8_t sub_140f385e0(uint32_t a1);
void sub_140f386f0(struct s_140f386f0_0 *a1);
void sub_140f38e90(struct s_140f38e90_0 *a1);
void sub_140f398f0(struct s_140f398f0_0 *a1, struct s_140f398f0_1 *a2, struct s_140f398f0_2 *a3, struct s_140f398f0_3 *a4, uint64_t a5, uint16_t a6);
void sub_140f3a6c0(struct s_140f3a6f0_0 *a1, uint8_t a2, struct s_140f3a6f0_2 *a3);
uint64_t sub_140f3a6d0(uint32_t a1, uint8_t a2, struct s_140f37f60_2 *a3);
void sub_140f3a6e0(struct s_1409a5e60_0 *a1, uint8_t a2);
float sub_140f3a6f0(struct s_140f3a6f0_0 *a1, uint8_t a2, struct s_140f3a6f0_2 *a3);
void sub_140f3a7b0(struct s_140f3a7b0_0 *a1, uint32_t a2, uint32_t a3);
void *sub_140f3a890(void *a1);
void *sub_140f3a940(uint32_t a1);
void sub_140f3a9b0(struct s_140f3a9b0_0 *a1, void *a2);
void sub_140f3ad30(void *a1, void *a2, void *a3, uint128_t a4);
uint64_t sub_140f3ae10(void *a1);
void *sub_140f3ae40(uint32_t a1);
void sub_140f3aef0(struct s_140f3aef0_0 *a1, void *a2, uint128_t a3);
void sub_140f3af70(struct s_140f3af70_0 *a1, uint32_t a2);
int32_t sub_140f3b4b0(struct s_140f3b4b0_0 *a1);

#ifdef __cplusplus
}
#endif
