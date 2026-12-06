#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14001b040_0 s_14001ae10_0
#define s_14001af40_1 s_140004ce0_1

#define FD_SLOTS_class_146696f80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32; \
    fn_t vf33; \
    fn_t vf34; \
    fn_t vf35; \
    fn_t vf36; \
    fn_t vf37; \
    fn_t vf38; \
    fn_t vf39; \
    fn_t vf40; \
    fn_t vf41; \
    fn_t vf42; \
    fn_t vf43; \
    fn_t vf44; \
    fn_t vf45; \
    fn_t vf46; \
    fn_t vf47; \
    fn_t vf48; \
    fn_t vf49; \
    fn_t vf50; \
    fn_t vf51; \
    fn_t vf52; \
    fn_t vf53; \
    fn_t vf54; \
    fn_t vf55; \
    fn_t vf56; \
    fn_t vf57;
struct class_146696f80_vtbl { FD_SLOTS_class_146696f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146696f80_vtbl) == 464, "");
#define FD_SLOTS_class_146698b00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9__purecall; \
    fn_t vf10; \
    fn_t vf11;
struct class_146698b00_vtbl { FD_SLOTS_class_146698b00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146698b00_vtbl) == 96, "");
#define FD_SLOTS_class_14669ab70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3__purecall; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11__purecall; \
    fn_t vf12__purecall; \
    fn_t vf13__purecall; \
    fn_t vf14__purecall;
struct class_14669ab70_vtbl { FD_SLOTS_class_14669ab70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669ab70_vtbl) == 120, "");
#define FD_FIELDS_class_146696f80 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[3]; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[8]; \
            union { uint32_t f0x44_32; float f0x44_f32; }; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            union { uint32_t f0x4c_32; float f0x4c_f32; }; \
            uint16_t f0x50_16; \
            uint8_t _pad_0x52[6]; \
            union { uint32_t f0x58_32; float f0x58_f32; }; \
            union { uint32_t f0x5c_32; float f0x5c_f32; }; \
            uint8_t _pad_0x60[8]; \
            uint32_t f0x68_32; \
            union { uint32_t f0x6c_32; float f0x6c_f32; }; \
            uint8_t _pad_0x70[4]; \
            uint32_t f0x74_32; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[4]; \
            uint64_t f0x80_64;  \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[12]; \
            uint8_t f0x98_8; \
            uint8_t _pad_0x99[1]; \
            uint8_t f0x9a_8; \
            uint8_t f0x9b_8; \
            uint32_t f0x9c_32; \
            uint8_t _pad_0xa0[36]; \
            uint32_t f0xc4_32; \
            uint64_t f0xc8_64;  \
            uint8_t _pad_0xd0[12]; \
            union { uint32_t f0xdc_32; float f0xdc_f32; }; \
            uint8_t _pad_0xe0[13]; \
            uint8_t f0xed_8; \
            uint8_t _pad_0xee[78]; \
            uint32_t f0x13c_32; \
            uint8_t _pad_0x140[88]; \
            uint64_t f0x198_64;  \
            uint64_t f0x1a0_64;  \
            uint32_t f0x1a8_32; \
            uint32_t f0x1ac_32; \
            uint64_t f0x1b0_64;  \
            uint64_t f0x1b8_64; \
            uint64_t f0x1c0_64; \
            uint64_t f0x1c8_64; \
            uint32_t f0x1d0_32; \
            uint32_t f0x1d4_32; \
            uint32_t f0x1d8_32; \
            uint16_t f0x1dc_16; \
            uint8_t f0x1de_8; \
            uint8_t f0x1df_8; \
            uint8_t f0x1e0_8; \
            uint8_t _pad_0x1e1[107]; \
            uint32_t f0x24c_32; \
            uint8_t _pad_0x250[3]; \
            uint8_t f0x253_8; \
            uint8_t _pad_0x254[64]; \
            uint32_t f0x294_32; \
            uint8_t _pad_0x298[100]; \
            union { uint32_t f0x2fc_32; float f0x2fc_f32; }; \
            uint8_t _pad_0x300[288]; \
            uint8_t f0x420_8; \
            uint8_t _pad_0x421[103]; \
            uint32_t f0x488_32; \
            uint8_t _pad_0x48c[500]; \
            uint16_t f0x680_16; \
            uint8_t _pad_0x682[6]; \
            uint64_t f0x688_64; \
            uint8_t _pad_0x690[80]; \
            uint8_t f0x6e0_8; \
            uint8_t _pad_0x6e1[551]; \
            uint32_t f0x908_32; \
            uint8_t _pad_0x90c[12]; \
            uint32_t f0x918_32; \
            uint8_t _pad_0x91c[116]; \
            union { uint32_t f0x990_32; float f0x990_f32; }; \
            uint8_t _pad_0x994[62]; \
            uint8_t f0x9d2_8; \
            uint8_t _pad_0x9d3[25]; \
            union { uint32_t f0x9ec_32; float f0x9ec_f32; }; \
            uint32_t f0x9f0_32; \
            uint32_t f0x9f4_32; \
            uint8_t _pad_0x9f8[2588]; \
            uint32_t f0x1414_32; \
            uint8_t _pad_0x1418[9976]; \
            uint32_t f0x3b10_32; \
            uint8_t _pad_0x3b14[12]; \
            uint32_t f0x3b20_32; \
            uint8_t _pad_0x3b24[12]; \
            uint64_t f0x3b30_64;  \
            uint32_t f0x3b38_32; \
            uint8_t _pad_0x3b3c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[24]; \
            uint32_t f0x2c_32; \
            uint8_t _pad1_0x30[24]; \
            uint64_t f0x48_64;  \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            uint8_t _pad1_0x54[4]; \
            uint64_t f0x58_64; \
            uint8_t _pad1_0x60[36]; \
            union { uint32_t f0x84_32; float f0x84_f32; }; \
            uint8_t _pad1_0x88[18]; \
            uint16_t f0x9a_16; \
            uint8_t _pad1_0x9c[308]; \
            uint64_t f0x1d0_64; \
            uint64_t f0x1d8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[8]; \
            uint64_t f0x10_64;  \
        }; \
    };
struct class_146696f80 { union { struct class_146696f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146696f80 
#ifdef __cplusplus
int32_t vf10(int32_t a2); int32_t vf13(); int32_t vf2(uint8_t a2); int32_t vf4(uint32_t a2); int32_t vf49(uint32_t a2); int32_t vf5(uint8_t a2); int32_t vf51(uint8_t a2); int32_t vf52(uint32_t a2); int32_t vf8(); int8_t sub_141341a50(struct s_14133ea40_1 *a2, struct s_14133ea40_1 *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9); struct class_146696f80 * ctor(struct class_146696f80 *a2, struct s_140034e90_1 *a3); struct class_146696f80 * ctor_2(struct class_146696f80 *a2, struct s_140034e90_1 *a3); struct class_146696f80 * deleting_dtor(uint32_t a2); uint64_t sub_1431a17d0(struct class_146696f80 *a2, struct s_140034e90_1 *a3, uint32_t a4); uint64_t sub_144f62a80(struct class_146696f80 *a2, struct s_140034e90_1 *a3, uint32_t a4); uint64_t sub_145776270(void *a2, uint64_t a3); uint64_t vf11(uint64_t a2, uint32_t a3); uint64_t vf25(); void * vf18(void *a2, uint8_t a3); void * vf32(void *a2, uint32_t a3); void * vf41(void *a2, uint32_t a3); void dtor(); void sub_14069f2d0(); void sub_1415ffc50(void *a2, uint64_t a3); void sub_141b0a0d0(void *a2, void *a3, void *a4, uint64_t a5); void sub_141c50420(void *a2); void sub_141c51000(void *a2, void *a3); void sub_14436a500(struct s_1401037d0_1 *a2, struct s_14018e6d0_33 *a3, void *a4); void sub_145e84920(struct s_14001cf40_32 *a2, void *a3, float a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146696f80) == 15168, "");
#define FD_FIELDS_class_146698b00 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7]; \
    uint32_t f0x18_32;
struct class_146698b00 { union { struct class_146698b00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146698b00 
#ifdef __cplusplus
struct class_146698b00 * ctor(); struct class_146698b00 * ctor_2(void *a2, uint8_t a3, uint32_t a4); void sub_145012890(uint64_t a2, uint8_t a3, uint32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146698b00) == 28, "");
#define FD_FIELDS_class_14669ab70 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64; \
            uint8_t _pad_0x40[8]; \
            uint64_t f0x48_64; \
            uint8_t _pad_0x50[8]; \
            uint64_t f0x58_64; \
            uint8_t _pad_0x60[8]; \
            uint64_t f0x68_64; \
            uint8_t _pad_0x70[8]; \
            uint64_t f0x78_64; \
            uint8_t _pad_0x80[8]; \
            uint64_t f0x88_64; \
            uint8_t _pad_0x90[8]; \
            uint64_t f0x98_64; \
            uint8_t _pad_0xa0[8]; \
            uint64_t f0xa8_64; \
            uint8_t _pad_0xb0[8]; \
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
            uint64_t f0x1b8_64; \
            uint8_t _pad_0x1c0[8]; \
            uint64_t f0x1c8_64; \
            uint8_t _pad_0x1d0[8]; \
            uint64_t f0x1d8_64; \
            uint8_t _pad_0x1e0[8]; \
            uint64_t f0x1e8_64; \
            uint8_t _pad_0x1f0[8]; \
            uint64_t f0x1f8_64; \
            uint8_t _pad_0x200[8]; \
            uint64_t f0x208_64; \
            uint8_t _pad_0x210[8]; \
            uint64_t f0x218_64; \
            uint8_t _pad_0x220[8]; \
            uint64_t f0x228_64; \
            uint8_t _pad_0x230[8]; \
            uint64_t f0x238_64; \
            uint8_t _pad_0x240[8]; \
            uint64_t f0x248_64; \
            uint8_t _pad_0x250[8]; \
            uint64_t f0x258_64; \
            uint8_t _pad_0x260[8]; \
            uint64_t f0x268_64; \
            uint8_t _pad_0x270[8]; \
            uint64_t f0x278_64; \
            uint8_t _pad_0x280[8]; \
            uint64_t f0x288_64; \
            uint8_t _pad_0x290[8]; \
            uint64_t f0x298_64; \
            uint8_t _pad_0x2a0[8]; \
            uint64_t f0x2a8_64; \
            uint8_t _pad_0x2b0[8]; \
            uint64_t f0x2b8_64; \
            uint8_t _pad_0x2c0[8]; \
            uint64_t f0x2c8_64; \
            uint8_t _pad_0x2d0[8]; \
            uint64_t f0x2d8_64; \
            uint8_t _pad_0x2e0[8]; \
            uint64_t f0x2e8_64; \
            uint8_t _pad_0x2f0[8]; \
            uint64_t f0x2f8_64; \
            uint8_t _pad_0x300[8]; \
            uint64_t f0x308_64; \
            uint8_t _pad_0x310[8]; \
            uint64_t f0x318_64; \
            uint8_t _pad_0x320[8]; \
            uint64_t f0x328_64; \
            uint8_t _pad_0x330[8]; \
            uint64_t f0x338_64; \
            uint8_t _pad_0x340[8]; \
            uint64_t f0x348_64; \
            uint8_t _pad_0x350[8]; \
            uint64_t f0x358_64; \
            uint8_t _pad_0x360[8]; \
            uint64_t f0x368_64; \
            uint8_t _pad_0x370[8]; \
            uint64_t f0x378_64; \
            uint8_t _pad_0x380[8]; \
            uint64_t f0x388_64; \
            uint8_t _pad_0x390[8]; \
            uint64_t f0x398_64; \
            uint8_t _pad_0x3a0[8]; \
            uint64_t f0x3a8_64; \
            uint8_t _pad_0x3b0[8]; \
            uint64_t f0x3b8_64; \
            uint8_t _pad_0x3c0[8]; \
            uint64_t f0x3c8_64; \
            uint8_t _pad_0x3d0[8]; \
            uint64_t f0x3d8_64; \
            uint8_t _pad_0x3e0[8]; \
            uint64_t f0x3e8_64; \
            uint8_t _pad_0x3f0[8]; \
            uint64_t f0x3f8_64; \
            uint8_t _pad_0x400[8]; \
            uint64_t f0x408_64; \
            uint8_t _pad_0x410[8]; \
            uint64_t f0x418_64; \
            uint8_t _pad_0x420[8]; \
            uint64_t f0x428_64; \
            uint8_t _pad_0x430[8]; \
            uint64_t f0x438_64; \
            uint8_t _pad_0x440[8]; \
            uint64_t f0x448_64; \
            uint8_t _pad_0x450[8]; \
            uint64_t f0x458_64; \
            uint8_t _pad_0x460[8]; \
            uint64_t f0x468_64; \
            uint8_t _pad_0x470[8]; \
            uint64_t f0x478_64; \
            uint8_t _pad_0x480[8]; \
            uint64_t f0x488_64; \
            uint8_t _pad_0x490[8]; \
            uint64_t f0x498_64; \
            uint8_t _pad_0x4a0[8]; \
            uint64_t f0x4a8_64; \
            uint8_t _pad_0x4b0[8]; \
            uint64_t f0x4b8_64; \
            uint8_t _pad_0x4c0[8]; \
            uint64_t f0x4c8_64; \
            uint8_t _pad_0x4d0[8]; \
            uint64_t f0x4d8_64; \
            uint8_t _pad_0x4e0[8]; \
            uint64_t f0x4e8_64; \
            uint8_t _pad_0x4f0[8]; \
            uint64_t f0x4f8_64; \
            uint8_t _pad_0x500[8]; \
            uint64_t f0x508_64; \
            uint8_t _pad_0x510[8]; \
            uint64_t f0x518_64; \
            uint8_t _pad_0x520[8]; \
            uint64_t f0x528_64; \
            uint8_t _pad_0x530[8]; \
            uint64_t f0x538_64; \
            uint8_t _pad_0x540[8]; \
            uint64_t f0x548_64; \
            uint8_t _pad_0x550[8]; \
            uint64_t f0x558_64; \
            uint8_t _pad_0x560[8]; \
            uint64_t f0x568_64; \
            uint8_t _pad_0x570[8]; \
            uint64_t f0x578_64; \
            uint8_t _pad_0x580[8]; \
            uint64_t f0x588_64; \
            uint8_t _pad_0x590[8]; \
            uint64_t f0x598_64; \
            uint8_t _pad_0x5a0[8]; \
            uint64_t f0x5a8_64; \
            uint8_t _pad_0x5b0[8]; \
            uint64_t f0x5b8_64; \
            uint8_t _pad_0x5c0[8]; \
            uint64_t f0x5c8_64; \
            uint8_t _pad_0x5d0[8]; \
            uint64_t f0x5d8_64; \
            uint8_t _pad_0x5e0[8]; \
            uint64_t f0x5e8_64; \
            uint8_t _pad_0x5f0[8]; \
            uint64_t f0x5f8_64; \
            uint8_t _pad_0x600[8]; \
            uint64_t f0x608_64; \
            uint8_t _pad_0x610[8]; \
            uint64_t f0x618_64; \
            uint8_t _pad_0x620[8]; \
            uint64_t f0x628_64; \
            uint8_t _pad_0x630[8]; \
            uint64_t f0x638_64; \
            uint8_t _pad_0x640[8]; \
            uint64_t f0x648_64; \
            uint8_t _pad_0x650[8]; \
            uint64_t f0x658_64; \
            uint8_t _pad_0x660[8]; \
            uint64_t f0x668_64; \
            uint8_t _pad_0x670[8]; \
            uint64_t f0x678_64; \
            uint8_t _pad_0x680[8]; \
            uint64_t f0x688_64; \
            uint8_t _pad_0x690[8]; \
            uint64_t f0x698_64; \
            uint8_t _pad_0x6a0[8]; \
            uint64_t f0x6a8_64; \
            uint8_t _pad_0x6b0[8]; \
            uint64_t f0x6b8_64; \
            uint8_t _pad_0x6c0[8]; \
            uint64_t f0x6c8_64; \
            uint8_t _pad_0x6d0[8]; \
            uint64_t f0x6d8_64; \
            uint8_t _pad_0x6e0[8]; \
            uint64_t f0x6e8_64; \
            uint8_t _pad_0x6f0[8]; \
            uint64_t f0x6f8_64; \
            uint8_t _pad_0x700[8]; \
            uint64_t f0x708_64; \
            uint8_t _pad_0x710[8]; \
            uint64_t f0x718_64; \
            uint8_t _pad_0x720[8]; \
            uint64_t f0x728_64; \
            uint8_t _pad_0x730[8]; \
            uint64_t f0x738_64; \
            uint8_t _pad_0x740[8]; \
            uint64_t f0x748_64; \
            uint8_t _pad_0x750[8]; \
            uint64_t f0x758_64; \
            uint8_t _pad_0x760[8]; \
            uint64_t f0x768_64; \
            uint8_t _pad_0x770[8]; \
            uint64_t f0x778_64; \
            uint8_t _pad_0x780[8]; \
            uint64_t f0x788_64; \
            uint8_t _pad_0x790[8]; \
            uint64_t f0x798_64; \
            uint8_t _pad_0x7a0[8]; \
            uint64_t f0x7a8_64; \
            uint8_t _pad_0x7b0[8]; \
            uint64_t f0x7b8_64; \
            uint8_t _pad_0x7c0[8]; \
            uint64_t f0x7c8_64; \
            uint8_t _pad_0x7d0[8]; \
            uint64_t f0x7d8_64; \
            uint8_t _pad_0x7e0[8]; \
            uint64_t f0x7e8_64; \
            uint8_t _pad_0x7f0[8]; \
            uint64_t f0x7f8_64; \
            uint8_t _pad_0x800[8]; \
            uint64_t f0x808_64; \
            uint8_t _pad_0x810[8]; \
            uint64_t f0x818_64; \
            uint8_t _pad_0x820[8]; \
            uint64_t f0x828_64; \
            uint8_t _pad_0x830[16]; \
            uint32_t f0x840_32; \
            uint32_t f0x844_32; \
            uint8_t _pad_0x848[8]; \
            uint64_t f0x850_64;  \
            uint8_t _pad_0x858[11304]; \
            uint64_t f0x3480_64; \
            uint8_t _pad_0x3488[32]; \
            uint64_t f0x34a8_64; \
            uint8_t _pad_0x34b0[96]; \
            uint64_t f0x3510_64; \
            uint8_t _pad_0x3518[24]; \
            uint32_t f0x3530_32; \
            uint8_t _pad_0x3534[200]; \
            uint32_t f0x35fc_32; \
            uint8_t _pad_0x3600[16]; \
            uint64_t f0x3610_64; \
            uint64_t f0x3618_64; \
            uint16_t f0x3620_16; \
            uint8_t _pad_0x3622[46]; \
            uint64_t f0x3650_64; \
            uint8_t _pad_0x3658[32]; \
            uint64_t f0x3678_64; \
            uint8_t _pad_0x3680[96]; \
            uint64_t f0x36e0_64; \
            uint8_t _pad_0x36e8[24]; \
            uint32_t f0x3700_32; \
            uint8_t _pad_0x3704[200]; \
            uint32_t f0x37cc_32; \
            uint8_t _pad_0x37d0[16]; \
            uint64_t f0x37e0_64; \
            uint64_t f0x37e8_64; \
            uint16_t f0x37f0_16; \
            uint8_t _pad_0x37f2[22]; \
            uint32_t f0x3808_32; \
            uint32_t f0x380c_32; \
            uint32_t f0x3810_32; \
            uint8_t _pad_0x3814[36]; \
            uint64_t f0x3838_64; \
            uint8_t _pad_0x3840[96]; \
            uint64_t f0x38a0_64; \
            uint8_t _pad_0x38a8[24]; \
            uint32_t f0x38c0_32; \
            uint8_t _pad_0x38c4[108]; \
            uint64_t f0x3930_64; \
            uint8_t _pad_0x3938[16]; \
            uint32_t f0x3948_32; \
            uint8_t _pad_0x394c[16]; \
            uint64_t f0x395c_64; \
            uint8_t f0x3964_8; \
            uint8_t _pad_0x3965[19]; \
            uint32_t f0x3978_32; \
            uint32_t f0x397c_32; \
            uint32_t f0x3980_32; \
            uint8_t _pad_0x3984[36]; \
            uint64_t f0x39a8_64; \
            uint8_t _pad_0x39b0[96]; \
            uint64_t f0x3a10_64; \
            uint8_t _pad_0x3a18[24]; \
            uint32_t f0x3a30_32; \
            uint8_t _pad_0x3a34[108]; \
            uint64_t f0x3aa0_64; \
            uint8_t _pad_0x3aa8[16]; \
            uint32_t f0x3ab8_32; \
            uint8_t _pad_0x3abc[16]; \
            uint64_t f0x3acc_64; \
            uint8_t f0x3ad4_8; \
            uint8_t _pad_0x3ad5[67]; \
            uint32_t f0x3b18_32; \
            union { uint32_t f0x3b1c_32; float f0x3b1c_f32; }; \
            uint32_t f0x3b20_32; \
            uint32_t f0x3b24_32; \
            uint32_t f0x3b28_32; \
            uint32_t f0x3b2c_32; \
            uint32_t f0x3b30_32; \
            uint32_t f0x3b34_32; \
            uint8_t f0x3b38_8; \
            uint8_t _pad_0x3b39[7]; \
            uint32_t f0x3b40_32; \
            uint32_t f0x3b44_32; \
            uint64_t f0x3b48_64;  \
            uint32_t f0x3b50_32; \
            uint32_t f0x3b54_32; \
            uint64_t f0x3b58_64;  \
            uint64_t f0x3b60_64; \
            uint8_t _pad_0x3b68[8]; \
            uint64_t f0x3b70_64; \
            uint8_t _pad_0x3b78[8]; \
            uint32_t f0x3b80_32; \
            uint8_t _pad_0x3b84[684]; \
            uint32_t f0x3e30_32; \
            uint8_t _pad_0x3e34[12]; \
            uint64_t f0x3e40_64; \
            uint8_t _pad_0x3e48[808]; \
            uint32_t f0x4170_32; \
            uint8_t _pad_0x4174[12]; \
            uint32_t f0x4180_32; \
            uint32_t f0x4184_32; \
            uint8_t _pad_0x4188[808]; \
            uint32_t f0x44b0_32; \
            uint8_t _pad_0x44b4[12]; \
            uint64_t f0x44c0_64; \
            uint8_t _pad_0x44c8[8]; \
            uint32_t f0x44d0_32; \
            uint8_t _pad_0x44d4[684]; \
            uint32_t f0x4780_32; \
            uint8_t _pad_0x4784[12]; \
            uint64_t f0x4790_64; \
            uint8_t _pad_0x4798[808]; \
            uint32_t f0x4ac0_32; \
            uint8_t _pad_0x4ac4[12]; \
            uint32_t f0x4ad0_32; \
            uint32_t f0x4ad4_32; \
            uint8_t _pad_0x4ad8[808]; \
            uint8_t f0x4e00_8; \
            uint8_t _pad_0x4e01[1]; \
            uint8_t f0x4e02_8; \
            uint8_t _pad_0x4e03[13]; \
            uint32_t f0x4e10_32; \
            uint32_t f0x4e14_32; \
            uint8_t _pad_0x4e18[8]; \
            uint32_t f0x4e20_32; \
            uint8_t _pad_0x4e24[684]; \
            uint16_t f0x50d0_16; \
            uint16_t f0x50d2_16; \
            uint8_t _pad_0x50d4[12]; \
            uint32_t f0x50e0_32; \
            uint32_t f0x50e4_32; \
            uint8_t _pad_0x50e8[808]; \
            uint32_t f0x5410_32; \
            uint8_t _pad_0x5414[12]; \
            uint32_t f0x5420_32; \
            uint32_t f0x5424_32; \
            uint8_t _pad_0x5428[808]; \
            uint32_t f0x5750_32; \
            uint8_t _pad_0x5754[20]; \
            uint32_t f0x5768_32; \
            uint8_t _pad_0x576c[4]; \
            uint64_t f0x5770_64; \
            uint32_t f0x5778_32; \
            uint8_t _pad_0x577c[4]; \
            uint64_t f0x5780_64;  \
            uint64_t f0x5788_64;  \
            uint32_t f0x5790_32; \
            uint8_t _pad_0x5794[700]; \
            uint32_t f0x5a50_32; \
            uint8_t _pad_0x5a54[12]; \
            uint64_t f0x5a60_64; \
            uint8_t _pad_0x5a68[808]; \
            uint32_t f0x5d90_32; \
            uint8_t _pad_0x5d94[252]; \
            uint64_t f0x5e90_64; \
            uint32_t f0x5e98_32; \
            uint32_t f0x5e9c_32; \
            uint64_t f0x5ea0_64;  \
            uint32_t f0x5ea8_32; \
            uint32_t f0x5eac_32; \
            uint64_t f0x5eb0_64; \
            uint8_t _pad_0x5eb8[136]; \
            uint32_t f0x5f40_32; \
            uint32_t f0x5f44_32; \
            uint64_t f0x5f48_64;  \
            uint8_t _pad_0x5f50[32]; \
            uint64_t f0x5f70_64; \
            uint8_t _pad_0x5f78[592]; \
            union { uint32_t f0x61c8_32; float f0x61c8_f32; }; \
            uint8_t _pad_0x61cc[8]; \
            uint8_t f0x61d4_8; \
            uint8_t _pad_0x61d5[11]; \
            uint32_t f0x61e0_32; \
            uint8_t _pad_0x61e4[68]; \
            uint32_t f0x6228_32; \
            uint16_t f0x622c_16; \
            uint8_t f0x622e_8; \
            uint8_t _pad_0x622f[9]; \
            uint32_t f0x6238_32; \
            uint8_t _pad_0x623c[68]; \
            uint32_t f0x6280_32; \
            uint16_t f0x6284_16; \
            uint8_t f0x6286_8; \
            uint8_t _pad_0x6287[9]; \
            uint32_t f0x6290_32; \
            uint8_t _pad_0x6294[68]; \
            uint32_t f0x62d8_32; \
            uint16_t f0x62dc_16; \
            uint8_t f0x62de_8; \
            uint8_t _pad_0x62df[141]; \
            uint8_t f0x636c_8; \
            uint8_t f0x636d_8; \
            uint8_t _pad_0x636e[12]; \
            uint8_t f0x637a_8; \
            uint8_t f0x637b_8; \
            uint8_t f0x637c_8; \
            uint8_t f0x637d_8; \
            uint8_t _pad_0x637e[2]; \
            union { uint32_t f0x6380_32; float f0x6380_f32; }; \
            uint8_t f0x6384_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[15144]; \
            uint64_t f0x3b30_64; \
            uint8_t _pad1_0x3b38[60]; \
            uint32_t f0x3b74_32; \
            uint8_t _pad1_0x3b78[1544]; \
            uint64_t f0x4180_64; \
            uint8_t _pad1_0x4188[1531]; \
            uint8_t f0x4783_8; \
            uint8_t _pad1_0x4784[844]; \
            uint64_t f0x4ad0_64; \
            uint8_t _pad1_0x4ad8[808]; \
            uint32_t f0x4e00_32; \
            uint8_t _pad1_0x4e04[12]; \
            uint64_t f0x4e10_64; \
            uint8_t _pad1_0x4e18[712]; \
            uint64_t f0x50e0_64; \
            uint8_t _pad1_0x50e8[824]; \
            uint64_t f0x5420_64; \
            uint8_t _pad1_0x5428[872]; \
            uint64_t f0x5790_64; \
            uint8_t _pad1_0x5798[1960]; \
            uint64_t f0x5f40_64; \
            uint8_t _pad1_0x5f48[44]; \
            uint32_t f0x5f74_32; \
            uint8_t _pad1_0x5f78[616]; \
            uint64_t f0x61e0_64; \
            uint8_t _pad1_0x61e8[80]; \
            uint64_t f0x6238_64; \
            uint8_t _pad1_0x6240[80]; \
            uint64_t f0x6290_64; \
        }; \
    };
struct class_14669ab70 { union { struct class_14669ab70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669ab70 
#ifdef __cplusplus
int8_t vf2(); struct class_14669ab70 * ctor(); struct s_140014c20_0 * vf9(void *a2, void *a3, void *a4); struct s_14001cf40_32 * vf4(struct s_14001cf40_32 *a2, uint32_t a3, void *a4); uint64_t vf1(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11); uint64_t vf10(struct s_140005a50_0 *a2, struct s_14001cf40_32 *a3, struct s_14001cf40_32 *a4, uint64_t a5, uint64_t a6, uint32_t a7); uint64_t vf5(uint64_t a2, uint32_t a3, void *a4); void ctor_2(); void sub_1448e16a0(); void sub_1448e16a0(uint64_t x1); void sub_1448e1720(struct s_1448e1720_1 *a2); void sub_1451ff160(void *a2, uint32_t a3, struct class_14669edf0 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669ab70) == 25477, "");
struct s_14001ae10_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t _pad_0x4[124];
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint8_t f0xc0_8;
            uint8_t f0xc1_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14001ae10_0) == 194, "");
struct s_14001ae10_33 {
    uint8_t _pad_0x0[576];
    uint8_t f0x240_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14001ae10_33) == 577, "");
struct s_14001b020_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14001b020_1) == 12, "");
struct s_14001b040_32 {
    uint8_t _pad_0x0[569];
    uint8_t f0x239_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14001b040_32) == 570, "");
struct s_14001b040_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[288];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[28];
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[16];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[256];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14001b040_33) == 672, "");
#define s_14001ae10_34 class_146696f80
#define s_14001af40_32 class_146696f80
#define s_14001ae10_32 class_14669ab70
#define s_14001aef0_0 class_14669ab70
#define s_14001af40_0 class_14669ab70

struct s_14001ae10_0;
#define s_14001aef0_0 class_14669ab70
struct class_14669ab70;
#define s_14001af40_0 class_14669ab70
struct class_14669ab70;
struct s_140004ce0_1;
struct s_14001b020_1;
struct s_14001ae10_0;

extern const uint8_t g_14669f8e0[];
extern const uint8_t g_14669fee0[];
extern uint64_t g_14ab7ef10;

void sub_14001ae10(struct s_14001ae10_0 *a1);
int32_t sub_14001aec0(struct s_14001aef0_0 *a1);
int32_t sub_14001aef0(struct s_14001aef0_0 *a1);
struct s_14001af40_1 *sub_14001af40(struct s_14001af40_0 *a1, struct s_14001af40_1 *a2, uint32_t a3);
struct s_14001b020_1 *sub_14001b020(uint64_t a1, struct s_14001b020_1 *a2);
void sub_14001b040(struct s_14001b040_0 *a1);

#ifdef __cplusplus
}
#endif
