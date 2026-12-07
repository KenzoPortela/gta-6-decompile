#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#define s_140439600_0 s_1400016d0_33
#define s_140439660_32 s_1400016d0_33
#define s_140438fa0_32 s_140001440_32
#define s_1404393b0_1 s_140438fa0_32
#define s_140438fa0_33 s_1401f7500_101
#define s_140438fa0_34 s_140003c30_33
#define s_1404393b0_32 s_140001550_32
#define s_1404393b0_35 s_140007340_32
#define s_1404393b0_36 s_1400019e0_34
#define s_1404393b0_38 s_140003a10_33
#define s_1404393b0_39 s_1403e5540_34
#define s_1404396f0_2 s_14006be10_32
#define s_1404396f0_32 s_140001440_34
#define s_140439910_2 s_1401d85a0_41

#define FD_SLOTS_class_146302ea0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146302ea0_vtbl { FD_SLOTS_class_146302ea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146302ea0_vtbl) == 40, "");
#define FD_SLOTS_class_14665a4f0 FD_SLOTS_class_1463fa7c0
struct class_14665a4f0_vtbl { FD_SLOTS_class_14665a4f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14665a4f0_vtbl) == 1056, "");
#define FD_FIELDS_class_146302ea0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t _pad_0x12[2]; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[20]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint8_t f0x38_8; \
            uint8_t f0x39_8; \
            uint8_t _pad_0x3a[2]; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint64_t f0x44_64; \
            uint8_t f0x4c_8; \
            uint8_t _pad_0x4d[3]; \
            uint32_t f0x50_32; \
            uint16_t f0x54_16; \
            uint8_t f0x56_8; \
            uint8_t _pad_0x57[1]; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
            uint64_t f0x60_64;  \
            uint64_t f0x68_64;  \
            uint16_t f0x70_16; \
            uint8_t _pad_0x72[70]; \
            uint32_t f0xb8_32; \
            uint32_t f0xbc_32; \
            uint64_t f0xc0_64;  \
            uint32_t f0xc8_32; \
            uint32_t f0xcc_32; \
            uint8_t _pad_0xd0[32]; \
            uint64_t f0xf0_64; \
            uint32_t f0xf8_32; \
            uint8_t _pad_0xfc[56]; \
            uint32_t f0x134_32; \
            uint8_t f0x138_8; \
            uint8_t _pad_0x139[7]; \
            uint64_t f0x140_64; \
            uint32_t f0x148_32; \
            uint8_t _pad_0x14c[4]; \
            uint32_t f0x150_32; \
            uint8_t _pad_0x154[12]; \
            uint64_t f0x160_64; \
            uint64_t f0x168_64;  \
            uint32_t f0x170_32; \
            uint32_t f0x174_32; \
            uint8_t _pad_0x178[336]; \
            uint64_t f0x2c8_64;  \
            uint32_t f0x2d0_32; \
            uint8_t _pad_0x2d4[4]; \
            uint32_t f0x2d8_32; \
            uint8_t _pad_0x2dc[3]; \
            uint8_t f0x2df_8; \
            uint8_t _pad_0x2e0[16]; \
            uint32_t f0x2f0_32; \
            uint32_t f0x2f4_32; \
            uint32_t f0x2f8_32; \
            uint32_t f0x2fc_32; \
            uint64_t f0x300_64;  \
            uint64_t f0x308_64; \
            uint8_t _pad_0x310[4]; \
            uint32_t f0x314_32; \
            uint8_t _pad_0x318[8]; \
            uint64_t f0x320_64;  \
            uint32_t f0x328_32; \
            uint8_t _pad_0x32c[4]; \
            uint32_t f0x330_32; \
            uint8_t _pad_0x334[4]; \
            uint64_t f0x338_64; \
            uint32_t f0x340_32; \
            uint64_t f0x344_64; \
            uint32_t f0x34c_32; \
            uint32_t f0x350_32; \
            uint8_t f0x354_8; \
            uint8_t f0x355_8; \
            uint8_t _pad_0x356[18]; \
            uint32_t f0x368_32; \
            uint8_t _pad_0x36c[4]; \
            uint16_t f0x370_16; \
            uint8_t _pad_0x372[62]; \
            uint16_t f0x3b0_16; \
            uint8_t _pad_0x3b2[2]; \
            uint64_t f0x3b4_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[28]; \
            uint64_t f0x30_64; \
            uint16_t f0x38_16; \
            uint8_t _pad1_0x3a[142]; \
            uint64_t f0xc8_64; \
            uint8_t _pad1_0xd0[122]; \
            uint16_t f0x14a_16; \
            uint8_t _pad1_0x14c[36]; \
            uint64_t f0x170_64; \
            uint8_t _pad1_0x178[404]; \
            uint32_t f0x30c_32; \
            uint8_t _pad1_0x310[24]; \
            uint64_t f0x328_64; \
            uint8_t _pad1_0x330[129]; \
            uint8_t f0x3b1_8; \
            uint8_t _pad1_0x3b2[6]; \
            uint32_t f0x3b8_32; \
        }; \
    };
struct class_146302ea0 { union { struct class_146302ea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146302ea0 
#ifdef __cplusplus
struct class_146302ea0 * ctor(); struct class_146302ea0 * vf0(uint32_t a2); uint64_t vf1(); uint64_t vf4(); void sub_140c03a60(); void sub_140c03ac0(); void sub_140c03c70(); void sub_140c03d40();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146302ea0) == 956, "");
#define FD_FIELDS_class_14665a4f0 FD_FIELDS_class_1463fa7c0
struct class_14665a4f0 {
    union {
        struct __attribute__((packed)) { union { struct class_14665a4f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14665a4f0 };
        struct __attribute__((packed)) { uint8_t _at_class_1465304f0_base[256]; struct class_1465304f0 class_1465304f0_base; };
    };
#ifdef __cplusplus
int32_t vf22(uint128_t a2); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf29(); int32_t vf38(uint64_t a2, uint32_t a3); int8_t vf78(uint32_t a2); struct class_14665a4f0 * ctor(struct s_1411e4d50_1 *a2, void *a3, uint32_t a4); struct class_14665a4f0 * ctor_2(struct s_1400016d0_33 *a2, void *a3); struct class_14665a4f0 * deleting_dtor(uint32_t a2); struct class_14665a4f0 * vf4(); struct s_140f1af60_33 * vf31(); uint64_t vf126(); uint64_t vf23(); uint64_t vf24(uint8_t a2); uint64_t vf54(void *a2); uint64_t vf59(uint64_t a2, struct s_143b7e8e0_2 *a3); uint64_t vf87(); uint64_t vf9(); uint64_t vf94(); void * vf25(); void vf33(uint64_t a2, struct s_140003340_34 *a3); void vf95();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14665a4f0) == 2936, "");
struct s_140439100_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[64];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[88];
            uint8_t f0xc4_8;
            uint8_t _pad_0xc5[5];
            uint8_t f0xca_8;
            uint8_t _pad_0xcb[5];
            uint32_t f0xd0_32;
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            union { uint32_t f0xd8_32; float f0xd8_f32; };
            uint8_t _pad_0xdc[104];
            uint32_t f0x144_32;
            uint8_t _pad_0x148[4];
            uint8_t f0x14c_8;
            uint8_t _pad_0x14d[83];
            uint32_t f0x1a0_32;
            uint8_t _pad_0x1a4[4];
            uint64_t f0x1a8_64;
            uint8_t f0x1b0_8;
            uint8_t _pad_0x1b1[151];
            uint64_t f0x248_64;
            uint8_t _pad_0x250[240];
            uint64_t f0x340_64;
            uint64_t f0x348_64;
            uint64_t f0x350_64;
            uint64_t f0x358_64;
            uint64_t f0x360_64;
            uint8_t _pad_0x368[32];
            uint32_t f0x388_32;
            uint8_t _pad_0x38c[4];
            uint64_t f0x390_64;
            uint64_t f0x398_64;
            uint8_t _pad_0x3a0[128];
            uint64_t f0x420_64;
            uint8_t _pad_0x428[224];
            uint16_t f0x508_16;
            uint8_t _pad_0x50a[6];
            uint64_t f0x510_64;
            uint32_t f0x518_32;
            uint32_t f0x51c_32;
            uint64_t f0x520_64;
            uint8_t _pad_0x528[24];
            uint32_t f0x540_32;
            uint8_t f0x544_8;
            uint8_t _pad_0x545[11];
            uint64_t f0x550_64;
            uint8_t _pad_0x558[40];
            uint64_t f0x580_64;
            uint64_t f0x588_64;
            uint8_t _pad_0x590[128];
            uint64_t f0x610_64;
            uint8_t _pad_0x618[224];
            uint16_t f0x6f8_16;
            uint8_t _pad_0x6fa[6];
            uint64_t f0x700_64;
            uint32_t f0x708_32;
            uint32_t f0x70c_32;
            uint64_t f0x710_64;
            uint8_t _pad_0x718[40];
            uint64_t f0x740_64;
            uint32_t f0x748_32;
            uint32_t f0x74c_32;
            uint64_t f0x750_64;
            uint64_t f0x758_64;
            uint16_t f0x760_16;
            uint16_t f0x762_16;
            uint8_t _pad_0x764[4];
            uint64_t f0x768_64;
            uint64_t f0x770_64;
            uint32_t f0x778_32;
            uint8_t _pad_0x77c[8];
            uint32_t f0x784_32;
            uint64_t f0x788_64;
            uint32_t f0x790_32;
            uint8_t _pad_0x794[16];
            uint64_t f0x7a4_64;
            uint32_t f0x7ac_32;
            uint8_t _pad_0x7b0[12];
            uint64_t f0x7bc_64;
            uint32_t f0x7c4_32;
            uint8_t _pad_0x7c8[4];
            uint16_t f0x7cc_16;
            uint8_t _pad_0x7ce[2];
            uint32_t f0x7d0_32;
            uint8_t _pad_0x7d4[4];
            uint32_t f0x7d8_32;
            uint8_t _pad_0x7dc[24];
            uint32_t f0x7f4_32;
            uint32_t f0x7f8_32;
            uint8_t _pad_0x7fc[20];
            union { uint32_t f0x810_32; float f0x810_f32; };
            union { uint32_t f0x814_32; float f0x814_f32; };
            union { uint32_t f0x818_32; float f0x818_f32; };
            union { uint32_t f0x81c_32; float f0x81c_f32; };
            union { uint32_t f0x820_32; float f0x820_f32; };
            union { uint32_t f0x824_32; float f0x824_f32; };
            union { uint32_t f0x828_32; float f0x828_f32; };
            uint8_t _pad_0x82c[4];
            uint32_t f0x830_32;
            uint32_t f0x834_32;
            uint8_t _pad_0x838[8];
            uint32_t f0x840_32;
            uint32_t f0x844_32;
            uint32_t f0x848_32;
            uint32_t f0x84c_32;
            uint32_t f0x850_32;
            uint8_t _pad_0x854[8];
            uint32_t f0x85c_32;
            uint8_t _pad_0x860[4];
            uint32_t f0x864_32;
            uint32_t f0x868_32;
            uint8_t _pad_0x86c[44];
            uint32_t f0x898_32;
            uint8_t _pad_0x89c[20];
            uint32_t f0x8b0_32;
            uint8_t _pad_0x8b4[52];
            uint32_t f0x8e8_32;
            uint32_t f0x8ec_32;
            uint32_t f0x8f0_32;
            uint32_t f0x8f4_32;
            uint8_t _pad_0x8f8[4];
            uint32_t f0x8fc_32;
            uint32_t f0x900_32;
            uint8_t _pad_0x904[8];
            uint32_t f0x90c_32;
            uint8_t _pad_0x910[4];
            uint32_t f0x914_32;
            uint32_t f0x918_32;
            uint32_t f0x91c_32;
            uint8_t _pad_0x920[212];
            uint8_t f0x9f4_8;
            uint8_t f0x9f5_8;
            uint8_t f0x9f6_8;
            uint8_t f0x9f7_8;
            uint8_t f0x9f8_8;
            uint8_t f0x9f9_8;
            uint8_t f0x9fa_8;
            uint8_t f0x9fb_8;
            uint8_t f0x9fc_8;
            uint8_t f0x9fd_8;
            uint8_t f0x9fe_8;
            uint8_t f0x9ff_8;
            uint8_t _pad_0xa00[4];
            uint8_t f0xa04_8;
            uint8_t _pad_0xa05[3];
            union { uint32_t f0xa08_32; float f0xa08_f32; };
            uint32_t f0xa0c_32;
            uint32_t f0xa10_32;
            uint32_t f0xa14_32;
            uint8_t _pad_0xa18[42];
            uint8_t f0xa42_8;
            uint8_t f0xa43_8;
            uint8_t _pad_0xa44[4];
            uint64_t f0xa48_64;
            uint64_t f0xa50_64;
            uint32_t f0xa58_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[202];
            uint16_t f0xca_16;
            uint8_t _pad1_0xcc[6];
            uint16_t f0xd2_16;
            uint8_t _pad1_0xd4[120];
            uint32_t f0x14c_32;
            uint8_t _pad1_0x150[96];
            uint32_t f0x1b0_32;
            uint8_t _pad1_0x1b4[1476];
            uint64_t f0x778_64;
            uint8_t _pad1_0x780[44];
            uint64_t f0x7ac_64;
            uint8_t _pad1_0x7b4[28];
            uint64_t f0x7d0_64;
            uint64_t f0x7d8_64;
            uint8_t _pad1_0x7e0[532];
            uint32_t f0x9f4_32;
            uint64_t f0x9f8_64;
            uint8_t _pad1_0xa00[4];
            uint32_t f0xa04_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[2553];
            uint16_t f0x9f9_16;
            uint32_t f0x9fb_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140439100_0) == 2652, "");
struct s_1404393b0_33 {
    uint8_t _pad_0x0[6272];
    uint64_t f0x1880_64;
    uint8_t _pad_0x1888[176];
    uint32_t f0x1938_32;
    uint8_t _pad_0x193c[204];
    uint32_t f0x1a08_32;
    uint8_t _pad_0x1a0c[372];
    uint64_t f0x1b80_64;
    uint8_t _pad_0x1b88[96];
    uint64_t f0x1be8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404393b0_33) == 7152, "");
struct s_1404393b0_34 {
    uint8_t _pad_0x0[744];
    uint64_t f0x2e8_64;
    uint16_t f0x2f0_16;
    uint8_t _pad_0x2f2[171428];
    uint8_t f0x2a096_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404393b0_34) == 172183, "");
struct s_1404393b0_37 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[52];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404393b0_37) == 76, "");
struct s_140439600_32 {
    uint8_t _pad_0x0[55];
    uint8_t f0x37_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140439600_32) == 56, "");
struct s_140439660_1 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140439660_1) == 32, "");
struct s_140439660_33 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[8];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140439660_33) == 88, "");
struct s_1404396f0_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[208];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[1];
    uint8_t f0x171_8;
    uint8_t f0x172_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404396f0_0) == 371, "");
#define s_140439150_0 class_146302ea0
#define s_1404393b0_0 class_1463ca1c0
#define s_140439660_0 class_1463ca1c0

struct class_14665a4f0;
#define s_140439150_0 class_146302ea0
struct class_146302ea0;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_140439660_1;
struct s_1404396f0_0;
struct s_14006be10_32;
struct s_1401d85a0_41;

extern uint64_t g_149af5740;
extern uint8_t g_149af5760[];
extern uint32_t g_149af5764;
extern uint8_t g_149af5770[];
extern uint8_t g_149af5780[];
extern uint8_t g_149b95370[];
extern uint32_t g_149b95374;
extern uint8_t g_149b95380[];
extern uint8_t g_149b95390[];

void sub_1404390b0(uint32_t a1, uint32_t a2);
void sub_140439100(struct class_14665a4f0 *a1);
int16_t sub_140439150(struct s_140439150_0 *a1, uint8_t a2, int32_t a3, float a4, uint8_t a5);
void sub_1404393b0(struct class_14665a4f0 *a1, struct s_1404393b0_1 *a2);
int8_t sub_140439600(struct s_140439600_0 *a1, uint32_t a2);
void sub_140439660(struct class_14665a4f0 *a1, struct s_140439660_1 *a2);
void sub_1404396f0(struct s_1404396f0_0 *a1, uint32_t a2, struct s_1404396f0_2 *a3);
int32_t sub_1404398a0(uint32_t a1);
int8_t sub_140439910(void *a1, uint16_t a2, struct s_140439910_2 *a3);
int8_t sub_1404399a0(uint32_t a1);
int32_t sub_1404399f0(uint32_t a1);

#ifdef __cplusplus
}
#endif
