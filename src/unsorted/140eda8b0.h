#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140edaeb0_1 s_1400016d0_33
#define s_140edaf50_2 s_1400016d0_33
#define s_140edb250_36 s_1400016d0_33
#define s_140edba10_0 s_1400016d0_33
#define s_140edbd60_0 s_1400016d0_33
#define s_140ede9b0_2 s_1400016d0_33
#define s_140eda8b0_2 s_1400028d0_0
#define s_140edad60_0 s_1400028d0_0
#define s_140edb080_0 s_1400028d0_0
#define s_140edb170_0 s_1400028d0_0
#define s_140edcaa0_41 s_140337500_0
#define s_140edb250_0 s_1403fb050_0
#define s_140edbd60_1 s_140ddc830_2
#define s_140eda8b0_32 s_140001440_34
#define s_140eda8b0_33 s_14061c460_0
#define s_140eda8b0_34 s_140060340_1
#define s_140edad60_32 s_140001440_34
#define s_140edb080_32 s_140001440_34
#define s_140edb170_32 s_14000b5b0_33
#define s_140edb250_32 s_140001550_32
#define s_140edb250_33 s_140003a10_33
#define s_140edb250_34 s_140003fc0_33
#define s_140edb250_35 s_1400019e0_34
#define s_140edb250_37 s_140007210_32
#define s_140edb250_39 s_1400019e0_34
#define s_140edb250_40 s_140aacd50_33
#define s_140edb250_41 s_140051d40_34
#define s_140edb250_42 s_140001440_34
#define s_140edb250_43 s_140001440_34
#define s_140edb250_44 s_140003730_35
#define s_140edb990_32 s_140423560_37
#define s_140edb990_33 s_140051d40_34
#define s_140edba10_32 s_140082520_32
#define s_140edba10_33 s_14015e250_0
#define s_140edba10_34 s_14000b5b0_33
#define s_140edba10_35 s_14000e2a0_37
#define s_140edba10_36 s_14003eee0_32
#define s_140edbb20_32 s_140080b90_33
#define s_140edbb20_33 s_140050480_35
#define s_140edbb20_35 s_140481ff0_32
#define s_140edbb20_37 s_140050480_35
#define s_140edbb20_38 s_1402624a0_1
#define s_140edbd00_32 s_1401148f0_33
#define s_140edbd60_32 s_140082570_33
#define s_140edbd60_33 s_14001cf20_0
#define s_140edbd60_36 s_140082520_32
#define s_140edbd60_37 s_14000b5b0_33
#define s_140edbd60_38 s_1401a8010_41
#define s_140edbd60_39 s_140007f90_1
#define s_140edbd60_40 s_1401fc5c0_126
#define s_140edbd60_41 s_140003c30_33
#define s_140edc170_32 s_140001550_32
#define s_140edc170_33 s_140003a10_33
#define s_140edc170_34 s_140003fc0_33
#define s_140edcaa0_33 s_140001440_34
#define s_140edcaa0_34 s_1400019e0_34
#define s_140edcaa0_35 s_1401ee7c0_32
#define s_140edcaa0_36 s_1400019e0_34
#define s_140edcaa0_37 s_140001440_34
#define s_140edcaa0_38 s_140001440_34
#define s_140edcaa0_39 s_140001440_34
#define s_140edcaa0_40 s_1402aadd0_37
#define s_140edcaa0_42 s_140001440_34

#define FD_SLOTS_class_1465263e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465263e0_vtbl { FD_SLOTS_class_1465263e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465263e0_vtbl) == 72, "");
#define FD_FIELDS_class_1465263e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[12]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[1819652]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1465263e0 { union { struct class_1465263e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465263e0 
#ifdef __cplusplus
int32_t vf1(uint32_t a2); int32_t vf3(uint32_t a2, uint64_t a3); int8_t vf2(); int8_t vf5(); struct class_1465263e0 * vf0(uint32_t a2); uint64_t vf4(uint64_t a2, uint64_t a3, uint64_t a4); void * vf8(int32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465263e0) == 1819696, "");
struct s_140eda8b0_35 {
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[48];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda8b0_35) == 89, "");
struct s_140edb250_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[7];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64;
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    uint32_t f0xa0_32;
    union { uint32_t f0xa4_32; float f0xa4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edb250_1) == 168, "");
struct s_140edb250_38 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[7];
            uint64_t f0x7_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edb250_38) == 15, "");
struct s_140edbb20_36 {
    uint8_t _pad_0x0[35];
    uint8_t f0x23_8;
    uint8_t _pad_0x24[136];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edbb20_36) == 176, "");
struct s_140edbd00_33 {
    uint8_t _pad_0x0[2108];
    uint32_t f0x83c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edbd00_33) == 2112, "");
struct s_140edbd60_34 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edbd60_34) == 2352, "");
struct s_140edbd60_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[27];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[254];
    uint8_t f0x12a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edbd60_35) == 299, "");
struct s_140edc170_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[156];
            uint8_t f0x9c_8;
            uint8_t _pad_0x9d[3];
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint8_t _pad_0xb0[16];
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[8];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[4];
            uint32_t f0xd8_32;
            uint8_t _pad_0xdc[3076];
            uint64_t f0xce0_64;
            uint64_t f0xce8_64;
            uint8_t _pad_0xcf0[3600];
            uint32_t f0x1b00_32;
            uint8_t _pad_0x1b04[76];
            uint32_t f0x1b50_32;
            uint8_t _pad_0x1b54[140];
            uint32_t f0x1be0_32;
            uint8_t _pad_0x1be4[44];
            uint64_t f0x1c10_64;
            uint64_t f0x1c18_64;
            uint8_t _pad_0x1c20[16];
            uint32_t f0x1c30_32;
            uint64_t f0x1c34_64;
            uint32_t f0x1c3c_32;
            uint8_t f0x1c40_8;
            uint8_t _pad_0x1c41[35];
            uint32_t f0x1c64_32;
            uint8_t _pad_0x1c68[296];
            uint64_t f0x1d90_64;
            uint8_t _pad_0x1d98[12];
            uint8_t f0x1da4_8;
            uint8_t _pad_0x1da5[1];
            uint16_t f0x1da6_16;
            uint8_t _pad_0x1da8[312];
            uint64_t f0x1ee0_64;
            uint8_t _pad_0x1ee8[12];
            uint8_t f0x1ef4_8;
            uint8_t _pad_0x1ef5[1];
            uint16_t f0x1ef6_16;
            uint8_t _pad_0x1ef8[312];
            uint64_t f0x2030_64;
            uint8_t _pad_0x2038[12];
            uint8_t f0x2044_8;
            uint8_t _pad_0x2045[1];
            uint16_t f0x2046_16;
            uint8_t _pad_0x2048[312];
            uint64_t f0x2180_64;
            uint8_t _pad_0x2188[12];
            uint8_t f0x2194_8;
            uint8_t _pad_0x2195[1];
            uint16_t f0x2196_16;
            uint8_t _pad_0x2198[312];
            uint64_t f0x22d0_64;
            uint8_t _pad_0x22d8[12];
            uint8_t f0x22e4_8;
            uint8_t _pad_0x22e5[1];
            uint16_t f0x22e6_16;
            uint8_t _pad_0x22e8[312];
            uint64_t f0x2420_64;
            uint8_t _pad_0x2428[12];
            uint8_t f0x2434_8;
            uint8_t _pad_0x2435[1];
            uint16_t f0x2436_16;
            uint8_t _pad_0x2438[312];
            uint64_t f0x2570_64;
            uint8_t _pad_0x2578[12];
            uint8_t f0x2584_8;
            uint8_t _pad_0x2585[1];
            uint16_t f0x2586_16;
            uint8_t _pad_0x2588[312];
            uint64_t f0x26c0_64;
            uint8_t _pad_0x26c8[12];
            uint8_t f0x26d4_8;
            uint8_t _pad_0x26d5[1];
            uint16_t f0x26d6_16;
            uint8_t _pad_0x26d8[312];
            uint64_t f0x2810_64;
            uint8_t _pad_0x2818[12];
            uint8_t f0x2824_8;
            uint8_t _pad_0x2825[1];
            uint16_t f0x2826_16;
            uint8_t _pad_0x2828[312];
            uint64_t f0x2960_64;
            uint8_t _pad_0x2968[12];
            uint8_t f0x2974_8;
            uint8_t _pad_0x2975[1];
            uint16_t f0x2976_16;
            uint8_t _pad_0x2978[312];
            uint64_t f0x2ab0_64;
            uint8_t _pad_0x2ab8[12];
            uint8_t f0x2ac4_8;
            uint8_t _pad_0x2ac5[1];
            uint16_t f0x2ac6_16;
            uint8_t _pad_0x2ac8[312];
            uint64_t f0x2c00_64;
            uint8_t _pad_0x2c08[12];
            uint8_t f0x2c14_8;
            uint8_t _pad_0x2c15[1];
            uint16_t f0x2c16_16;
            uint8_t _pad_0x2c18[312];
            uint64_t f0x2d50_64;
            uint8_t _pad_0x2d58[12];
            uint8_t f0x2d64_8;
            uint8_t _pad_0x2d65[1];
            uint16_t f0x2d66_16;
            uint8_t _pad_0x2d68[312];
            uint32_t f0x2ea0_32;
            uint32_t f0x2ea4_32;
            uint8_t _pad_0x2ea8[12];
            uint8_t f0x2eb4_8;
            uint8_t _pad_0x2eb5[1];
            uint16_t f0x2eb6_16;
            uint8_t _pad_0x2eb8[312];
            uint32_t f0x2ff0_32;
            uint32_t f0x2ff4_32;
            uint8_t _pad_0x2ff8[12];
            uint8_t f0x3004_8;
            uint8_t _pad_0x3005[1];
            uint16_t f0x3006_16;
            uint8_t _pad_0x3008[312];
            uint32_t f0x3140_32;
            uint32_t f0x3144_32;
            uint8_t _pad_0x3148[12];
            uint8_t f0x3154_8;
            uint8_t _pad_0x3155[1];
            uint16_t f0x3156_16;
            uint8_t _pad_0x3158[312];
            uint32_t f0x3290_32;
            uint32_t f0x3294_32;
            uint8_t _pad_0x3298[12];
            uint8_t f0x32a4_8;
            uint8_t _pad_0x32a5[1];
            uint16_t f0x32a6_16;
            uint8_t _pad_0x32a8[312];
            uint32_t f0x33e0_32;
            uint32_t f0x33e4_32;
            uint8_t _pad_0x33e8[12];
            uint8_t f0x33f4_8;
            uint8_t _pad_0x33f5[1];
            uint16_t f0x33f6_16;
            uint8_t _pad_0x33f8[312];
            uint32_t f0x3530_32;
            uint32_t f0x3534_32;
            uint8_t _pad_0x3538[12];
            uint8_t f0x3544_8;
            uint8_t _pad_0x3545[1];
            uint16_t f0x3546_16;
            uint8_t _pad_0x3548[312];
            uint32_t f0x3680_32;
            uint32_t f0x3684_32;
            uint8_t _pad_0x3688[12];
            uint8_t f0x3694_8;
            uint8_t _pad_0x3695[1];
            uint16_t f0x3696_16;
            uint8_t _pad_0x3698[312];
            uint32_t f0x37d0_32;
            uint32_t f0x37d4_32;
            uint8_t _pad_0x37d8[12];
            uint8_t f0x37e4_8;
            uint8_t _pad_0x37e5[1];
            uint16_t f0x37e6_16;
            uint8_t _pad_0x37e8[312];
            uint32_t f0x3920_32;
            uint32_t f0x3924_32;
            uint8_t _pad_0x3928[12];
            uint8_t f0x3934_8;
            uint8_t _pad_0x3935[1];
            uint16_t f0x3936_16;
            uint8_t _pad_0x3938[312];
            uint32_t f0x3a70_32;
            uint32_t f0x3a74_32;
            uint8_t _pad_0x3a78[12];
            uint8_t f0x3a84_8;
            uint8_t _pad_0x3a85[1];
            uint16_t f0x3a86_16;
            uint8_t _pad_0x3a88[312];
            uint32_t f0x3bc0_32;
            uint32_t f0x3bc4_32;
            uint8_t _pad_0x3bc8[12];
            uint8_t f0x3bd4_8;
            uint8_t _pad_0x3bd5[1];
            uint16_t f0x3bd6_16;
            uint8_t _pad_0x3bd8[312];
            uint32_t f0x3d10_32;
            uint32_t f0x3d14_32;
            uint8_t _pad_0x3d18[12];
            uint8_t f0x3d24_8;
            uint8_t _pad_0x3d25[1];
            uint16_t f0x3d26_16;
            uint8_t _pad_0x3d28[312];
            uint32_t f0x3e60_32;
            uint32_t f0x3e64_32;
            uint8_t _pad_0x3e68[12];
            uint8_t f0x3e74_8;
            uint8_t _pad_0x3e75[1];
            uint16_t f0x3e76_16;
            uint8_t _pad_0x3e78[312];
            uint32_t f0x3fb0_32;
            uint32_t f0x3fb4_32;
            uint8_t _pad_0x3fb8[12];
            uint8_t f0x3fc4_8;
            uint8_t _pad_0x3fc5[1];
            uint16_t f0x3fc6_16;
            uint8_t _pad_0x3fc8[312];
            uint32_t f0x4100_32;
            uint32_t f0x4104_32;
            uint8_t _pad_0x4108[12];
            uint8_t f0x4114_8;
            uint8_t _pad_0x4115[1];
            uint16_t f0x4116_16;
            uint8_t _pad_0x4118[312];
            uint32_t f0x4250_32;
            uint32_t f0x4254_32;
            uint8_t _pad_0x4258[12];
            uint8_t f0x4264_8;
            uint8_t _pad_0x4265[1];
            uint16_t f0x4266_16;
            uint8_t _pad_0x4268[312];
            uint32_t f0x43a0_32;
            uint32_t f0x43a4_32;
            uint8_t _pad_0x43a8[12];
            uint8_t f0x43b4_8;
            uint8_t _pad_0x43b5[1];
            uint16_t f0x43b6_16;
            uint8_t _pad_0x43b8[312];
            uint32_t f0x44f0_32;
            uint32_t f0x44f4_32;
            uint8_t _pad_0x44f8[12];
            uint8_t f0x4504_8;
            uint8_t _pad_0x4505[1];
            uint16_t f0x4506_16;
            uint8_t _pad_0x4508[312];
            uint32_t f0x4640_32;
            uint32_t f0x4644_32;
            uint8_t _pad_0x4648[12];
            uint8_t f0x4654_8;
            uint8_t _pad_0x4655[1];
            uint16_t f0x4656_16;
            uint8_t _pad_0x4658[312];
            uint32_t f0x4790_32;
            uint32_t f0x4794_32;
            uint8_t _pad_0x4798[12];
            uint8_t f0x47a4_8;
            uint8_t _pad_0x47a5[1];
            uint16_t f0x47a6_16;
            uint8_t _pad_0x47a8[312];
            uint32_t f0x48e0_32;
            uint32_t f0x48e4_32;
            uint8_t _pad_0x48e8[12];
            uint8_t f0x48f4_8;
            uint8_t _pad_0x48f5[1];
            uint16_t f0x48f6_16;
            uint8_t _pad_0x48f8[312];
            uint32_t f0x4a30_32;
            uint32_t f0x4a34_32;
            uint8_t _pad_0x4a38[12];
            uint8_t f0x4a44_8;
            uint8_t _pad_0x4a45[1];
            uint16_t f0x4a46_16;
            uint8_t _pad_0x4a48[312];
            uint32_t f0x4b80_32;
            uint32_t f0x4b84_32;
            uint8_t _pad_0x4b88[12];
            uint8_t f0x4b94_8;
            uint8_t _pad_0x4b95[1];
            uint16_t f0x4b96_16;
            uint8_t _pad_0x4b98[312];
            uint32_t f0x4cd0_32;
            uint32_t f0x4cd4_32;
            uint8_t _pad_0x4cd8[12];
            uint8_t f0x4ce4_8;
            uint8_t _pad_0x4ce5[1];
            uint16_t f0x4ce6_16;
            uint8_t _pad_0x4ce8[312];
            uint32_t f0x4e20_32;
            uint32_t f0x4e24_32;
            uint8_t _pad_0x4e28[12];
            uint8_t f0x4e34_8;
            uint8_t _pad_0x4e35[1];
            uint16_t f0x4e36_16;
            uint8_t _pad_0x4e38[312];
            uint32_t f0x4f70_32;
            uint32_t f0x4f74_32;
            uint8_t _pad_0x4f78[12];
            uint8_t f0x4f84_8;
            uint8_t _pad_0x4f85[1];
            uint16_t f0x4f86_16;
            uint8_t _pad_0x4f88[312];
            uint32_t f0x50c0_32;
            uint32_t f0x50c4_32;
            uint8_t _pad_0x50c8[12];
            uint8_t f0x50d4_8;
            uint8_t _pad_0x50d5[1];
            uint16_t f0x50d6_16;
            uint8_t _pad_0x50d8[312];
            uint32_t f0x5210_32;
            uint32_t f0x5214_32;
            uint8_t _pad_0x5218[12];
            uint8_t f0x5224_8;
            uint8_t _pad_0x5225[1];
            uint16_t f0x5226_16;
            uint8_t _pad_0x5228[312];
            uint32_t f0x5360_32;
            uint32_t f0x5364_32;
            uint8_t _pad_0x5368[12];
            uint8_t f0x5374_8;
            uint8_t _pad_0x5375[1];
            uint16_t f0x5376_16;
            uint8_t _pad_0x5378[312];
            uint32_t f0x54b0_32;
            uint32_t f0x54b4_32;
            uint8_t _pad_0x54b8[12];
            uint8_t f0x54c4_8;
            uint8_t _pad_0x54c5[1];
            uint16_t f0x54c6_16;
            uint8_t _pad_0x54c8[312];
            uint32_t f0x5600_32;
            uint32_t f0x5604_32;
            uint8_t _pad_0x5608[12];
            uint8_t f0x5614_8;
            uint8_t _pad_0x5615[1];
            uint16_t f0x5616_16;
            uint8_t _pad_0x5618[312];
            uint32_t f0x5750_32;
            uint32_t f0x5754_32;
            uint8_t _pad_0x5758[12];
            uint8_t f0x5764_8;
            uint8_t _pad_0x5765[1];
            uint16_t f0x5766_16;
            uint8_t _pad_0x5768[312];
            uint32_t f0x58a0_32;
            uint32_t f0x58a4_32;
            uint8_t _pad_0x58a8[12];
            uint8_t f0x58b4_8;
            uint8_t _pad_0x58b5[1];
            uint16_t f0x58b6_16;
            uint8_t _pad_0x58b8[312];
            uint32_t f0x59f0_32;
            uint32_t f0x59f4_32;
            uint8_t _pad_0x59f8[12];
            uint8_t f0x5a04_8;
            uint8_t _pad_0x5a05[1];
            uint16_t f0x5a06_16;
            uint8_t _pad_0x5a08[312];
            uint32_t f0x5b40_32;
            uint32_t f0x5b44_32;
            uint8_t _pad_0x5b48[12];
            uint8_t f0x5b54_8;
            uint8_t _pad_0x5b55[1];
            uint16_t f0x5b56_16;
            uint8_t _pad_0x5b58[124];
            uint32_t f0x5bd4_32;
            uint64_t f0x5bd8_64;
            uint8_t _pad_0x5be0[16];
            uint32_t f0x5bf0_32;
            uint8_t _pad_0x5bf4[128];
            uint32_t f0x5c74_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[199];
            uint64_t f0xc7_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edc170_0) == 23672, "");
struct s_140edcaa0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint8_t f0x9c_8;
            uint8_t _pad_0x9d[3];
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint32_t f0xa8_32;
            union { uint32_t f0xac_32; float f0xac_f32; };
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint8_t f0xc0_8;
            uint8_t f0xc1_8;
            uint8_t f0xc2_8;
            uint8_t f0xc3_8;
            uint8_t f0xc4_8;
            uint8_t f0xc5_8;
            uint8_t f0xc6_8;
            uint8_t f0xc7_8;
            uint8_t f0xc8_8;
            uint8_t f0xc9_8;
            uint8_t f0xca_8;
            uint8_t f0xcb_8;
            uint8_t f0xcc_8;
            uint8_t f0xcd_8;
            uint8_t f0xce_8;
            uint8_t _pad_0xcf[1];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[4];
            uint32_t f0xd8_32;
            uint8_t _pad_0xdc[3076];
            uint32_t f0xce0_32;
            uint32_t f0xce4_32;
            uint64_t f0xce8_64;
            uint32_t f0xcf0_32;
            uint8_t _pad_0xcf4[3596];
            uint32_t f0x1b00_32;
            uint8_t _pad_0x1b04[76];
            uint32_t f0x1b50_32;
            uint8_t _pad_0x1b54[140];
            uint32_t f0x1be0_32;
            uint8_t _pad_0x1be4[20];
            uint32_t f0x1bf8_32;
            union { uint32_t f0x1bfc_32; float f0x1bfc_f32; };
            uint8_t _pad_0x1c00[16];
            uint32_t f0x1c10_32;
            uint8_t _pad_0x1c14[8];
            uint32_t f0x1c1c_32;
            uint8_t _pad_0x1c20[16];
            uint32_t f0x1c30_32;
            uint32_t f0x1c34_32;
            union { uint32_t f0x1c38_32; float f0x1c38_f32; };
            uint32_t f0x1c3c_32;
            uint8_t f0x1c40_8;
            uint8_t _pad_0x1c41[3];
            uint32_t f0x1c44_32;
            uint32_t f0x1c48_32;
            uint32_t f0x1c4c_32;
            uint64_t f0x1c50_64;
            uint32_t f0x1c58_32;
            union { uint32_t f0x1c5c_32; float f0x1c5c_f32; };
            union { uint32_t f0x1c60_32; float f0x1c60_f32; };
            uint32_t f0x1c64_32;
            uint8_t _pad_0x1c68[16232];
            uint32_t f0x5bd0_32;
            uint8_t _pad_0x5bd4[4];
            uint32_t f0x5bd8_32;
            uint32_t f0x5bdc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[160];
            uint64_t f0xa0_64;
            uint8_t _pad1_0xa8[24];
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint32_t f0xc8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edcaa0_0) == 23520, "");
struct s_140edcaa0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[16];
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[128];
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[4];
            uint32_t f0xc8_32;
            uint8_t f0xcc_8;
            uint8_t f0xcd_8;
            uint8_t _pad_0xce[2];
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint32_t f0xd8_32;
            uint32_t f0xdc_32;
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint8_t _pad_0xe8[168];
            uint64_t f0x190_64;
            uint32_t f0x198_32;
            uint8_t f0x19c_8;
            uint8_t _pad_0x19d[3];
            uint32_t f0x1a0_32;
            union { uint32_t f0x1a4_32; float f0x1a4_f32; };
            uint64_t f0x1a8_64;
            uint32_t f0x1b0_32;
            union { uint32_t f0x1b4_32; float f0x1b4_f32; };
            uint8_t _pad_0x1b8[4];
            union { uint32_t f0x1bc_32; float f0x1bc_f32; };
            uint8_t _pad_0x1c0[56];
            uint32_t f0x1f8_32;
            uint8_t _pad_0x1fc[24];
            uint64_t f0x214_64;
            uint64_t f0x21c_64;
            uint8_t _pad_0x224[32];
            uint32_t f0x244_32;
            uint32_t f0x248_32;
            uint64_t f0x24c_64;
            uint32_t f0x254_32;
            uint8_t _pad_0x258[2088];
            uint32_t f0xa80_32;
            uint8_t _pad_0xa84[3084];
            uint32_t f0x1690_32;
            uint8_t _pad_0x1694[16140];
            uint32_t f0x55a0_32;
            uint8_t _pad_0x55a4[16];
            uint32_t f0x55b4_32;
            uint8_t _pad_0x55b8[40];
            uint64_t f0x55e0_64;
            uint64_t f0x55e8_64;
            uint8_t _pad_0x55f0[96];
            uint32_t f0x5650_32;
            uint32_t f0x5654_32;
            uint8_t _pad_0x5658[3592];
            uint32_t f0x6460_32;
            uint8_t _pad_0x6464[76];
            uint32_t f0x64b0_32;
            uint8_t _pad_0x64b4[140];
            uint32_t f0x6540_32;
            uint8_t _pad_0x6544[12];
            uint8_t f0x6550_8;
            uint8_t _pad_0x6551[131];
            uint32_t f0x65d4_32;
            uint8_t _pad_0x65d8[2104];
            uint32_t f0x6e10_32;
            uint8_t _pad_0x6e14[40];
            union { uint32_t f0x6e3c_32; float f0x6e3c_f32; };
            uint8_t _pad_0x6e40[4];
            union { uint32_t f0x6e44_32; float f0x6e44_f32; };
            uint8_t _pad_0x6e48[60];
            uint64_t f0x6e84_64;
            uint8_t _pad_0x6e8c[120];
            uint32_t f0x6f04_32;
            uint32_t f0x6f08_32;
            uint32_t f0x6f0c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[209];
            uint8_t f0xd1_8;
            uint8_t _pad1_0xd2[25726];
            uint32_t f0x6550_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edcaa0_32) == 28432, "");
#define s_140edbb20_34 class_1463035f0

struct s_1400028d0_0;
struct s_1400028d0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400028d0_0;
struct s_1400028d0_0;
struct s_1403fb050_0;
struct s_140edb250_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140ddc830_2;
struct s_140edc170_0;
struct s_140edcaa0_0;
struct s_1400016d0_33;

extern const v256_t g_146162a80;

void sub_140eda8b0(void *a1, void *a2, struct s_140eda8b0_2 *a3, uint128_t a4, uint8_t a5);
uint64_t sub_140edad60(struct s_140edad60_0 *a1, void *a2);
void sub_140edae40(void *a1, struct s_140edaeb0_1 *a2, uint128_t a3);
void sub_140edaeb0(void *a1, struct s_140edaeb0_1 *a2, uint32_t a3);
void sub_140edaf50(void *a1, void *a2, struct s_140edaf50_2 *a3, float a4, uint8_t a5);
int32_t sub_140edb080(struct s_140edb080_0 *a1);
void sub_140edb170(struct s_140edb170_0 *a1, void *a2);
void sub_140edb250(struct s_140edb250_0 *a1, struct s_140edb250_1 *a2);
int32_t sub_140edb980(struct s_140edcaa0_0 *a1);
void *sub_140edb990(uint32_t a1);
int8_t sub_140edba10(struct s_140edba10_0 *a1);
int32_t sub_140edbb20(uint64_t a1);
int8_t sub_140edbcb0(uint32_t a1);
int8_t sub_140edbd00(uint32_t a1);
void sub_140edbd60(struct s_140edbd60_0 *a1, struct s_140edbd60_1 *a2, uint128_t a3);
struct s_140edc170_0 *sub_140edc170(struct s_140edc170_0 *a1, uint128_t a2);
int32_t sub_140edca90(uint32_t a1);
int32_t sub_140edcaa0(struct s_140edcaa0_0 *a1);
void sub_140ede9b0(void *a1, void *a2, struct s_140ede9b0_2 *a3, uint128_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
