#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#define s_1408fdfa0_32 s_1400016d0_33
#define s_1408fe3a0_2 s_1400016d0_33
#define s_1408fe500_1 s_1400016d0_33
#define s_1408fe990_32 s_1400016d0_33
#define s_1408fe500_33 s_14002cd70_0
#define s_1408fdfa0_33 s_140754e20_0
#define s_1408fe500_32 s_140754e20_0
#define s_1408fe920_34 s_140754e20_0
#define s_1408fdfa0_35 s_140101200_32
#define s_1408fdfa0_36 s_140566a40_36
#define s_1408fdfa0_37 s_1401d04d0_50
#define s_1408fe500_34 s_140081150_36
#define s_1408fe920_0 s_1408fe640_0
#define s_1408fe990_0 s_1408fe640_0
#define s_1408fe920_33 s_14006a130_0
#define s_1408fe990_33 s_140150f90_33
#define s_141738a00_1 s_140754e20_0

#define FD_SLOTS_class_1463ba0c0 FD_SLOTS_class_1463fa7c0
struct class_1463ba0c0_vtbl { FD_SLOTS_class_1463ba0c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ba0c0_vtbl) == 1056, "");
#define FD_FIELDS_class_1463ba0c0 FD_FIELDS_class_1463fa7c0
struct class_1463ba0c0 {
    union {
        struct __attribute__((packed)) { union { struct class_1463ba0c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ba0c0 };
        struct __attribute__((packed)) { uint8_t _at_class_1465304f0_base[256]; struct class_1465304f0 class_1465304f0_base; };
    };
#ifdef __cplusplus
int32_t vf118(uint32_t a2, uint64_t a3, uint64_t a4); int32_t vf13(); int32_t vf27(uint32_t a2, uint64_t a3); int32_t vf28(); int32_t vf29(); int32_t vf32(uint32_t a2, struct s_1430334d0_2 *a3, void *a4); int32_t vf55(); int32_t vf75(struct s_1411b4a70_33 *a2, struct class_1462e6510 *a3, uint8_t a4); int8_t sub_1430336f0(); int8_t vf14(); int8_t vf74(struct class_1462e6510 *a2); int8_t vf78(uint32_t a2); int8_t vf81(uint32_t a2, struct s_14006a130_0 *a3); int8_t vf83(struct class_1463ca1c0 *a2); struct class_1463ba0c0 * ctor(void *a2); struct class_1463ba0c0 * deleting_dtor(uint32_t a2); struct class_1463ba0c0 * vf4(); uint64_t vf117(); uint64_t vf30(); uint64_t vf87(); void * vf82(void *a2); void vf31(); void vf33(uint64_t a2, struct s_145d27d10_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ba0c0) == 2936, "");
struct s_1408fdfa0_34 {
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64;
    uint8_t _pad_0x898[64];
    uint32_t f0x8d8_32;
    uint8_t _pad_0x8dc[20];
    uint8_t f0x8f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fdfa0_34) == 2289, "");
struct s_1408fdfa0_38 {
    uint8_t _pad_0x0[368];
    uint8_t f0x170_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fdfa0_38) == 369, "");
struct s_1408fe640_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[64];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[84];
            uint8_t f0xc0_8;
            uint8_t _pad_0xc1[3];
            uint8_t f0xc4_8;
            uint8_t _pad_0xc5[5];
            uint8_t f0xca_8;
            uint8_t _pad_0xcb[5];
            uint32_t f0xd0_32;
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            uint8_t _pad_0xd8[120];
            uint64_t f0x150_64;
            uint64_t f0x158_64;
            uint64_t f0x160_64;
            uint64_t f0x168_64;
            uint64_t f0x170_64;
            uint8_t _pad_0x178[24];
            uint32_t f0x190_32;
            uint8_t _pad_0x194[20];
            uint32_t f0x1a8_32;
            uint8_t _pad_0x1ac[20];
            uint32_t f0x1c0_32;
            uint8_t _pad_0x1c4[20];
            uint32_t f0x1d8_32;
            uint8_t _pad_0x1dc[20];
            uint32_t f0x1f0_32;
            uint8_t _pad_0x1f4[20];
            uint32_t f0x208_32;
            uint8_t _pad_0x20c[4];
            uint32_t f0x210_32;
            uint32_t f0x214_32;
            uint8_t _pad_0x218[48];
            uint8_t f0x248_8;
            uint8_t f0x249_8;
            uint8_t _pad_0x24a[70];
            uint32_t f0x290_32;
            uint8_t _pad_0x294[20];
            uint8_t f0x2a8_8;
            uint8_t _pad_0x2a9[71];
            uint32_t f0x2f0_32;
            uint8_t _pad_0x2f4[20];
            uint8_t f0x308_8;
            uint8_t _pad_0x309[15];
            uint64_t f0x318_64;
            uint8_t _pad_0x320[8];
            uint64_t f0x328_64;
            uint8_t _pad_0x330[20];
            uint32_t f0x344_32;
            uint8_t _pad_0x348[8];
            uint64_t f0x350_64;
            uint8_t _pad_0x358[8];
            uint64_t f0x360_64;
            uint8_t _pad_0x368[8];
            uint64_t f0x370_64;
            uint32_t f0x378_32;
            uint32_t f0x37c_32;
            uint8_t _pad_0x380[24];
            uint32_t f0x398_32;
            uint8_t _pad_0x39c[24];
            uint32_t f0x3b4_32;
            uint8_t _pad_0x3b8[176];
            uint32_t f0x468_32;
            uint8_t _pad_0x46c[76];
            uint32_t f0x4b8_32;
            uint8_t _pad_0x4bc[12];
            uint64_t f0x4c8_64;
            uint64_t f0x4d0_64;
            uint8_t _pad_0x4d8[8];
            uint64_t f0x4e0_64;
            uint32_t f0x4e8_32;
            uint32_t f0x4ec_32;
            uint32_t f0x4f0_32;
            uint32_t f0x4f4_32;
            uint8_t _pad_0x4f8[16];
            uint8_t f0x508_8;
            uint8_t _pad_0x509[3];
            uint32_t f0x50c_32;
            uint32_t f0x510_32;
            uint8_t f0x514_8;
            uint8_t _pad_0x515[19];
            uint32_t f0x528_32;
            uint8_t _pad_0x52c[8];
            uint32_t f0x534_32;
            uint8_t _pad_0x538[16];
            uint8_t f0x548_8;
            uint8_t _pad_0x549[23];
            uint32_t f0x560_32;
            uint8_t _pad_0x564[24];
            union { uint32_t f0x57c_32; float f0x57c_f32; };
            uint8_t _pad_0x580[28];
            union { uint32_t f0x59c_32; float f0x59c_f32; };
            uint8_t _pad_0x5a0[8];
            uint64_t f0x5a8_64;
            uint8_t _pad_0x5b0[24];
            uint64_t f0x5c8_64;
            uint8_t _pad_0x5d0[4];
            uint32_t f0x5d4_32;
            uint8_t _pad_0x5d8[464];
            uint64_t f0x7a8_64;
            uint8_t _pad_0x7b0[8];
            uint32_t f0x7b8_32;
            uint32_t f0x7bc_32;
            uint32_t f0x7c0_32;
            union { uint32_t f0x7c4_32; float f0x7c4_f32; };
            union { uint32_t f0x7c8_32; float f0x7c8_f32; };
            uint32_t f0x7cc_32;
            uint8_t _pad_0x7d0[4];
            uint32_t f0x7d4_32;
            uint32_t f0x7d8_32;
            uint8_t _pad_0x7dc[20];
            uint8_t f0x7f0_8;
            uint8_t f0x7f1_8;
            uint8_t f0x7f2_8;
            uint8_t f0x7f3_8;
            uint8_t f0x7f4_8;
            uint8_t f0x7f5_8;
            uint8_t f0x7f6_8;
            uint8_t f0x7f7_8;
            uint8_t f0x7f8_8;
            uint8_t f0x7f9_8;
            uint8_t f0x7fa_8;
            uint8_t _pad_0x7fb[5];
            uint64_t f0x800_64;
            uint8_t _pad_0x808[16];
            uint32_t f0x818_32;
            uint16_t f0x81c_16;
            uint16_t f0x81e_16;
            uint32_t f0x820_32;
            uint8_t _pad_0x824[44];
            uint64_t f0x850_64;
            uint64_t f0x858_64;
            uint8_t _pad_0x860[48];
            uint64_t f0x890_64;
            uint64_t f0x898_64;
            uint8_t _pad_0x8a0[16];
            uint32_t f0x8b0_32;
            uint32_t f0x8b4_32;
            uint32_t f0x8b8_32;
            uint8_t _pad_0x8bc[36];
            uint32_t f0x8e0_32;
            uint32_t f0x8e4_32;
            uint8_t f0x8e8_8;
            uint8_t f0x8e9_8;
            uint8_t f0x8ea_8;
            uint8_t _pad_0x8eb[5];
            uint64_t f0x8f0_64;
            uint8_t _pad_0x8f8[144];
            uint64_t f0x988_64;
            uint32_t f0x990_32;
            uint8_t _pad_0x994[20];
            uint8_t f0x9a8_8;
            uint8_t f0x9a9_8;
            uint8_t f0x9aa_8;
            uint8_t f0x9ab_8;
            uint8_t _pad_0x9ac[4];
            uint32_t f0x9b0_32;
            uint8_t _pad_0x9b4[28];
            uint64_t f0x9d0_64;
            uint32_t f0x9d8_32;
            uint8_t _pad_0x9dc[4];
            uint32_t f0x9e0_32;
            uint8_t _pad_0x9e4[4];
            uint64_t f0x9e8_64;
            uint64_t f0x9f0_64;
            uint64_t f0x9f8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1131];
            uint32_t f0x46b_32;
            uint8_t _pad1_0x46f[76];
            uint32_t f0x4bb_32;
            uint8_t _pad1_0x4bf[817];
            uint32_t f0x7f0_32;
            uint8_t _pad1_0x7f4[4];
            uint16_t f0x7f8_16;
            uint16_t f0x7fa_16;
            uint8_t _pad1_0x7fc[180];
            uint64_t f0x8b0_64;
            uint8_t _pad1_0x8b8[2];
            uint16_t f0x8ba_16;
            uint8_t _pad1_0x8bc[236];
            uint64_t f0x9a8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[2032];
            uint64_t f0x7f0_64;
            uint32_t f0x7f8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fe640_0) == 2560, "");
struct s_1408fe640_33 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fe640_33) == 16, "");
struct s_1408fe640_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fe640_34) == 16, "");
struct s_1408fe830_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fe830_32) == 42, "");
struct s_1408fe830_33 {
    uint8_t _pad_0x0[1264];
    uint32_t f0x4f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fe830_33) == 1268, "");
#define s_1408fe640_32 class_1462e6510
#define s_1408fe920_32 class_1462e6510
#define s_1408fe500_0 class_1463ba0c0

struct class_1463ba0c0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1408fe640_0;
struct s_140754e20_0;

extern const uint8_t g_1463345a8[];

int8_t sub_1408fe3a0(uint32_t a1, struct s_141738a00_1 *a2, struct s_1408fe3a0_2 *a3);
void sub_1408fe420(uint8_t a1, uint32_t a2);
void sub_1408fe490(uint8_t a1, uint32_t a2);
void sub_1408fe500(struct class_1463ba0c0 *a1, struct s_1408fe500_1 *a2);
int32_t sub_1408fe640(struct class_1463ba0c0 *a1, uint32_t a2);
void *sub_1408fe800(uint32_t a1, int8_t a2);
int32_t sub_1408fe830(uint32_t a1, int8_t a2, void *a3, void *a4);
int8_t sub_1408fe8b0(void *a1, uint64_t a2);
int8_t sub_1408fe920(struct s_1408fe920_0 *a1);
void sub_1408fe990(struct class_1463ba0c0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
