#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140304f40_0 s_140003fc0_0
#define s_140304f40_1 s_1400095e0_32

#define FD_SLOTS_class_146681ae0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146681ae0_vtbl { FD_SLOTS_class_146681ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146681ae0_vtbl) == 48, "");
#define FD_FIELDS_class_146681ae0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[12]; \
            uint64_t f0x18_64; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[67396]; \
            uint64_t f0x10770_64; \
            uint32_t f0x10778_32; \
            uint64_t f0x1077c_64; \
            uint32_t f0x10784_32; \
            uint64_t f0x10788_64; \
            uint32_t f0x10790_32; \
            uint64_t f0x10794_64; \
            uint32_t f0x1079c_32; \
            uint64_t f0x107a0_64; \
            uint32_t f0x107a8_32; \
            uint64_t f0x107ac_64; \
            uint32_t f0x107b4_32; \
            uint64_t f0x107b8_64; \
            uint32_t f0x107c0_32; \
            uint64_t f0x107c4_64; \
            uint32_t f0x107cc_32; \
            uint64_t f0x107d0_64; \
            uint32_t f0x107d8_32; \
            uint64_t f0x107dc_64; \
            uint32_t f0x107e4_32; \
            uint64_t f0x107e8_64; \
            uint32_t f0x107f0_32; \
            uint64_t f0x107f4_64; \
            uint32_t f0x107fc_32; \
            uint64_t f0x10800_64; \
            uint32_t f0x10808_32; \
            uint64_t f0x1080c_64; \
            uint32_t f0x10814_32; \
            uint64_t f0x10818_64; \
            uint32_t f0x10820_32; \
            uint64_t f0x10824_64; \
            uint32_t f0x1082c_32; \
            uint64_t f0x10830_64; \
            uint32_t f0x10838_32; \
            uint64_t f0x1083c_64; \
            uint32_t f0x10844_32; \
            uint64_t f0x10848_64; \
            uint32_t f0x10850_32; \
            uint64_t f0x10854_64; \
            uint32_t f0x1085c_32; \
            uint64_t f0x10860_64; \
            uint32_t f0x10868_32; \
            uint64_t f0x1086c_64; \
            uint32_t f0x10874_32; \
            uint64_t f0x10878_64; \
            uint32_t f0x10880_32; \
            uint64_t f0x10884_64; \
            uint32_t f0x1088c_32; \
            uint64_t f0x10890_64; \
            uint32_t f0x10898_32; \
            uint64_t f0x1089c_64; \
            uint32_t f0x108a4_32; \
            uint64_t f0x108a8_64; \
            uint32_t f0x108b0_32; \
            uint64_t f0x108b4_64; \
            uint32_t f0x108bc_32; \
            uint64_t f0x108c0_64; \
            uint32_t f0x108c8_32; \
            uint64_t f0x108cc_64; \
            uint32_t f0x108d4_32; \
            uint64_t f0x108d8_64; \
            uint32_t f0x108e0_32; \
            uint64_t f0x108e4_64; \
            uint32_t f0x108ec_32; \
            uint64_t f0x108f0_64; \
            uint32_t f0x108f8_32; \
            uint64_t f0x108fc_64; \
            uint32_t f0x10904_32; \
            uint64_t f0x10908_64; \
            uint32_t f0x10910_32; \
            uint64_t f0x10914_64; \
            uint32_t f0x1091c_32; \
            uint64_t f0x10920_64; \
            uint32_t f0x10928_32; \
            uint64_t f0x1092c_64; \
            uint32_t f0x10934_32; \
            uint64_t f0x10938_64; \
            uint32_t f0x10940_32; \
            uint64_t f0x10944_64; \
            uint32_t f0x1094c_32; \
            uint64_t f0x10950_64; \
            uint32_t f0x10958_32; \
            uint64_t f0x1095c_64; \
            uint32_t f0x10964_32; \
            uint64_t f0x10968_64; \
            uint32_t f0x10970_32; \
            uint64_t f0x10974_64; \
            uint32_t f0x1097c_32; \
            uint64_t f0x10980_64; \
            uint32_t f0x10988_32; \
            uint64_t f0x1098c_64; \
            uint32_t f0x10994_32; \
            uint64_t f0x10998_64; \
            uint32_t f0x109a0_32; \
            uint64_t f0x109a4_64; \
            uint32_t f0x109ac_32; \
            uint64_t f0x109b0_64; \
            uint32_t f0x109b8_32; \
            uint64_t f0x109bc_64; \
            uint32_t f0x109c4_32; \
            uint64_t f0x109c8_64; \
            uint32_t f0x109d0_32; \
            uint64_t f0x109d4_64; \
            uint32_t f0x109dc_32; \
            uint64_t f0x109e0_64; \
            uint32_t f0x109e8_32; \
            uint64_t f0x109ec_64; \
            uint32_t f0x109f4_32; \
            uint64_t f0x109f8_64; \
            uint32_t f0x10a00_32; \
            uint64_t f0x10a04_64; \
            uint32_t f0x10a0c_32; \
            uint64_t f0x10a10_64; \
            uint32_t f0x10a18_32; \
            uint64_t f0x10a1c_64; \
            uint32_t f0x10a24_32; \
            uint64_t f0x10a28_64; \
            uint32_t f0x10a30_32; \
            uint64_t f0x10a34_64; \
            uint32_t f0x10a3c_32; \
            uint64_t f0x10a40_64; \
            uint32_t f0x10a48_32; \
            uint64_t f0x10a4c_64; \
            uint32_t f0x10a54_32; \
            uint64_t f0x10a58_64; \
            uint32_t f0x10a60_32; \
            uint64_t f0x10a64_64; \
            uint32_t f0x10a6c_32; \
            uint64_t f0x10a70_64; \
            uint32_t f0x10a78_32; \
            uint64_t f0x10a7c_64; \
            uint32_t f0x10a84_32; \
            uint64_t f0x10a88_64; \
            uint32_t f0x10a90_32; \
            uint64_t f0x10a94_64; \
            uint32_t f0x10a9c_32; \
            uint64_t f0x10aa0_64; \
            uint32_t f0x10aa8_32; \
            uint64_t f0x10aac_64; \
            uint32_t f0x10ab4_32; \
            uint64_t f0x10ab8_64; \
            uint32_t f0x10ac0_32; \
            uint64_t f0x10ac4_64; \
            uint32_t f0x10acc_32; \
            uint64_t f0x10ad0_64; \
            uint32_t f0x10ad8_32; \
            uint64_t f0x10adc_64; \
            uint32_t f0x10ae4_32; \
            uint64_t f0x10ae8_64; \
            uint32_t f0x10af0_32; \
            uint64_t f0x10af4_64; \
            uint32_t f0x10afc_32; \
            uint64_t f0x10b00_64; \
            uint32_t f0x10b08_32; \
            uint64_t f0x10b0c_64; \
            uint32_t f0x10b14_32; \
            uint64_t f0x10b18_64; \
            uint32_t f0x10b20_32; \
            uint64_t f0x10b24_64; \
            uint32_t f0x10b2c_32; \
            uint64_t f0x10b30_64; \
            uint32_t f0x10b38_32; \
            uint64_t f0x10b3c_64; \
            uint32_t f0x10b44_32; \
            uint64_t f0x10b48_64; \
            uint32_t f0x10b50_32; \
            uint64_t f0x10b54_64; \
            uint32_t f0x10b5c_32; \
            uint64_t f0x10b60_64; \
            uint32_t f0x10b68_32; \
            uint64_t f0x10b6c_64; \
            uint32_t f0x10b74_32; \
            uint64_t f0x10b78_64; \
            uint32_t f0x10b80_32; \
            uint64_t f0x10b84_64; \
            uint32_t f0x10b8c_32; \
            uint64_t f0x10b90_64; \
            uint32_t f0x10b98_32; \
            uint64_t f0x10b9c_64; \
            uint32_t f0x10ba4_32; \
            uint64_t f0x10ba8_64; \
            uint32_t f0x10bb0_32; \
            uint64_t f0x10bb4_64; \
            uint32_t f0x10bbc_32; \
            uint64_t f0x10bc0_64; \
            uint32_t f0x10bc8_32; \
            uint64_t f0x10bcc_64; \
            uint32_t f0x10bd4_32; \
            uint64_t f0x10bd8_64; \
            uint32_t f0x10be0_32; \
            uint64_t f0x10be4_64; \
            uint32_t f0x10bec_32; \
            uint64_t f0x10bf0_64; \
            uint32_t f0x10bf8_32; \
            uint64_t f0x10bfc_64; \
            uint32_t f0x10c04_32; \
            uint64_t f0x10c08_64; \
            uint32_t f0x10c10_32; \
            uint64_t f0x10c14_64; \
            uint32_t f0x10c1c_32; \
            uint64_t f0x10c20_64; \
            uint32_t f0x10c28_32; \
            uint64_t f0x10c2c_64; \
            uint32_t f0x10c34_32; \
            uint64_t f0x10c38_64; \
            uint32_t f0x10c40_32; \
            uint64_t f0x10c44_64; \
            uint32_t f0x10c4c_32; \
            uint64_t f0x10c50_64; \
            uint32_t f0x10c58_32; \
            uint64_t f0x10c5c_64; \
            uint32_t f0x10c64_32; \
            uint64_t f0x10c68_64; \
            uint32_t f0x10c70_32; \
            uint64_t f0x10c74_64; \
            uint32_t f0x10c7c_32; \
            uint64_t f0x10c80_64; \
            uint32_t f0x10c88_32; \
            uint64_t f0x10c8c_64; \
            uint32_t f0x10c94_32; \
            uint64_t f0x10c98_64; \
            uint32_t f0x10ca0_32; \
            uint64_t f0x10ca4_64; \
            uint32_t f0x10cac_32; \
            uint64_t f0x10cb0_64; \
            uint32_t f0x10cb8_32; \
            uint64_t f0x10cbc_64; \
            uint32_t f0x10cc4_32; \
            uint64_t f0x10cc8_64; \
            uint32_t f0x10cd0_32; \
            uint64_t f0x10cd4_64; \
            uint32_t f0x10cdc_32; \
            uint64_t f0x10ce0_64; \
            uint32_t f0x10ce8_32; \
            uint64_t f0x10cec_64; \
            uint32_t f0x10cf4_32; \
            uint64_t f0x10cf8_64; \
            uint32_t f0x10d00_32; \
            uint64_t f0x10d04_64; \
            uint32_t f0x10d0c_32; \
            uint64_t f0x10d10_64; \
            uint32_t f0x10d18_32; \
            uint64_t f0x10d1c_64; \
            uint32_t f0x10d24_32; \
            uint64_t f0x10d28_64; \
            uint32_t f0x10d30_32; \
            uint64_t f0x10d34_64; \
            uint32_t f0x10d3c_32; \
            uint64_t f0x10d40_64; \
            uint32_t f0x10d48_32; \
            uint64_t f0x10d4c_64; \
            uint32_t f0x10d54_32; \
            uint64_t f0x10d58_64; \
            uint32_t f0x10d60_32; \
            uint64_t f0x10d64_64; \
            uint32_t f0x10d6c_32; \
            union { uint32_t f0x10d70_32; float f0x10d70_f32; }; \
            union { uint32_t f0x10d74_32; float f0x10d74_f32; }; \
            union { uint32_t f0x10d78_32; float f0x10d78_f32; }; \
            union { uint32_t f0x10d7c_32; float f0x10d7c_f32; }; \
            uint32_t f0x10d80_32; \
            uint32_t f0x10d84_32; \
            uint8_t _pad_0x10d88[4616]; \
            uint32_t f0x11f90_32; \
            uint32_t f0x11f94_32; \
            uint64_t f0x11f98_64;  \
            uint32_t f0x11fa0_32; \
            uint32_t f0x11fa4_32; \
            uint64_t f0x11fa8_64;  \
            uint64_t f0x11fb0_64; \
            uint64_t f0x11fb8_64; \
            uint32_t f0x11fc0_32; \
            uint8_t _pad_0x11fc4[8]; \
            uint32_t f0x11fcc_32; \
            uint8_t _pad_0x11fd0[32]; \
            union { uint32_t f0x11ff0_32; float f0x11ff0_f32; }; \
            union { uint32_t f0x11ff4_32; float f0x11ff4_f32; }; \
            uint32_t f0x11ff8_32; \
            uint8_t _pad_0x11ffc[4]; \
            uint32_t f0x12000_32; \
            uint32_t f0x12004_32; \
            uint32_t f0x12008_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[20]; \
            uint32_t f0x1c_32; \
            uint8_t _pad1_0x20[68960]; \
            uint64_t f0x10d80_64; \
            uint8_t _pad1_0x10d88[4712]; \
            uint64_t f0x11ff0_64; \
            uint8_t _pad1_0x11ff8[8]; \
            uint64_t f0x12000_64; \
        }; \
    };
struct class_146681ae0 { union { struct class_146681ae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146681ae0 
#ifdef __cplusplus
int64_t vf1(); struct class_146681ae0 * ctor(); struct class_146681ae0 * deleting_dtor(uint32_t a2); void sub_140304ea0(); void vf2(); void vf3(); void vf5(uint64_t a2, uint64_t a3, uint128_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146681ae0) == 73740, "");
#define s_140304ea0_0 class_146681ae0

struct class_146681ae0;
struct s_140003fc0_0;
struct s_1400095e0_32;

extern uint32_t g_146d8108c;
extern uint32_t g_14aa4d380;

struct s_140304f40_0 *sub_140304f40(struct s_140304f40_0 *a1, struct s_140304f40_1 *a2);

#ifdef __cplusplus
}
#endif
