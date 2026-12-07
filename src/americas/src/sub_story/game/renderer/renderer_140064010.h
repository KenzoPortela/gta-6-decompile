#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_1400643a0_35 s_14002cd70_0
#define s_1400643a0_0 s_140064010_0
#define s_140064010_32 s_140007210_32
#define s_140064010_33 s_1400065c0_32
#define s_1400643a0_33 s_1400065c0_32

#define FD_SLOTS_class_1462f7170 FD_SLOTS_class_1462e6510 \
    fn_t vf124;
struct class_1462f7170_vtbl { FD_SLOTS_class_1462f7170 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f7170_vtbl) == 1000, "");
#define FD_FIELDS_class_1462f7170 FD_FIELDS_class_1462e6510
struct class_1462f7170 { union { struct class_1462f7170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f7170 
#ifdef __cplusplus
int32_t vf108(uint64_t a2, uint8_t a3, uint128_t a4); int32_t vf117(); int8_t vf107(); int8_t vf109(); int8_t vf122(); int8_t vf58(); int8_t vf62(); int8_t vf72(); int8_t vf74(); int8_t vf79(); int8_t vf80(uint64_t a2); int8_t vf96(); struct class_1462f7170 * ctor(uint32_t a2); struct class_1462f7170 * deleting_dtor(uint32_t a2); struct class_14653e240 * vf40(uint64_t a2, uint64_t a3, uint8_t a4); struct class_14653e240 * vf40(uint64_t a2, uint64_t a3, uint8_t a4, uint64_t x1); struct class_14653e240 * vf41(uint8_t a2, uint64_t a3, uint8_t a4); struct class_14653e240 * vf41(uint8_t a2, uint64_t a3, uint8_t a4, uint64_t x1); struct class_14653e240 * vf84(); struct s_1402c5990_0 * vf35(struct s_1402c5990_0 *a2, uint64_t a3, struct s_14002cd70_0 *a4, uint8_t a5); struct s_1406b8790_1 * vf34(struct s_1406b8790_1 *a2, struct s_14019bd50_35 *a3, uint64_t a4); struct s_140b71940_0 * vf85(); uint64_t sub_140a85c70(); uint64_t vf115(); uint64_t vf116(); uint64_t vf30(uint32_t a2, void *a3); uint64_t vf48(uint128_t a2); uint64_t vf53(); uint64_t vf54(); uint64_t vf98(uint32_t a2); void * vf31(); void * vf95(); void vf104(); void vf56(uint32_t a2, uint8_t a3); void vf76(void *a2, uint128_t a3, uint32_t a4, uint8_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint8_t a11); void vf99(uint64_t a2, void *a3, struct s_140006d10_37 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f7170) == 172232, "");
struct s_140064010_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[304];
            uint16_t f0x148_16;
            uint8_t _pad_0x14a[2];
            uint8_t f0x14c_8;
            uint8_t _pad_0x14d[3];
            uint8_t f0x150_8;
            uint8_t _pad_0x151[3];
            uint8_t f0x154_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[336];
            uint32_t f0x150_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140064010_0) == 341, "");
struct s_1400643a0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[548];
    uint8_t f0x234_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400643a0_32) == 565, "");
struct s_1400643a0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[1];
            uint8_t f0x12_8;
            uint8_t _pad_0x13[1];
            uint8_t f0x14_8;
            uint8_t f0x15_8;
            uint8_t f0x16_8;
            uint8_t f0x17_8;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[15];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[16];
            uint32_t f0x50_32;
            uint16_t f0x54_16;
            uint16_t f0x56_16;
            uint32_t f0x58_32;
            uint8_t f0x5c_8;
            uint8_t _pad_0x5d[1095];
            uint32_t f0x4a4_32;
            uint32_t f0x4a8_32;
            uint32_t f0x4ac_32;
            union { uint32_t f0x4b0_32; float f0x4b0_f32; };
            union { uint32_t f0x4b4_32; float f0x4b4_f32; };
            union { uint32_t f0x4b8_32; float f0x4b8_f32; };
            uint16_t f0x4bc_16;
            uint8_t _pad_0x4be[2];
            uint32_t f0x4c0_32;
            uint8_t _pad_0x4c4[4];
            uint64_t f0x4c8_64;
            uint64_t f0x4d0_64;
            uint8_t _pad_0x4d8[4];
            uint32_t f0x4dc_32;
            uint8_t _pad_0x4e0[4];
            uint32_t f0x4e4_32;
            uint8_t _pad_0x4e8[4];
            uint32_t f0x4ec_32;
            uint8_t _pad_0x4f0[4];
            uint32_t f0x4f4_32;
            uint32_t f0x4f8_32;
            uint8_t _pad_0x4fc[67];
            uint32_t f0x53f_32;
            uint8_t _pad_0x543[1];
            union { uint32_t f0x544_32; float f0x544_f32; };
            uint32_t f0x548_32;
            uint8_t _pad_0x54c[33];
            uint8_t f0x56d_8;
            uint8_t f0x56e_8;
            uint8_t _pad_0x56f[1];
            uint32_t f0x570_32;
            uint16_t f0x574_16;
            uint8_t _pad_0x576[2];
            uint32_t f0x578_32;
            uint8_t _pad_0x57c[16];
            uint8_t f0x58c_8;
            uint8_t f0x58d_8;
            uint8_t f0x58e_8;
            uint8_t f0x58f_8;
            uint8_t _pad_0x590[8];
            uint8_t f0x598_8;
            uint8_t _pad_0x599[139];
            uint32_t f0x624_32;
            uint32_t f0x628_32;
            uint8_t _pad_0x62c[36];
            uint32_t f0x650_32;
            uint8_t _pad_0x654[28];
            uint64_t f0x670_64;
            uint8_t f0x678_8;
            uint8_t _pad_0x679[1];
            uint8_t f0x67a_8;
            uint8_t _pad_0x67b[9];
            uint32_t f0x684_32;
            uint8_t _pad_0x688[240];
            uint8_t f0x778_8;
            uint8_t _pad_0x779[3];
            uint64_t f0x77c_64;
            uint8_t _pad_0x784[76];
            uint8_t f0x7d0_8;
            uint8_t _pad_0x7d1[15];
            uint64_t f0x7e0_64;
            uint8_t _pad_0x7e8[8];
            uint32_t f0x7f0_32;
            uint32_t f0x7f4_32;
            uint32_t f0x7f8_32;
            uint8_t _pad_0x7fc[4];
            uint32_t f0x800_32;
            uint32_t f0x804_32;
            uint32_t f0x808_32;
            uint8_t _pad_0x80c[4];
            uint32_t f0x810_32;
            uint32_t f0x814_32;
            uint32_t f0x818_32;
            uint8_t _pad_0x81c[148];
            union { uint32_t f0x8b0_32; float f0x8b0_f32; };
            union { uint32_t f0x8b4_32; float f0x8b4_f32; };
            uint32_t f0x8b8_32;
            union { uint32_t f0x8bc_32; float f0x8bc_f32; };
            uint8_t f0x8c0_8;
            uint8_t _pad_0x8c1[239];
            union { uint32_t f0x9b0_32; float f0x9b0_f32; };
            uint8_t _pad_0x9b4[4];
            union { uint32_t f0x9b8_32; float f0x9b8_f32; };
            uint8_t _pad_0x9bc[148];
            uint32_t f0xa50_32;
            uint32_t f0xa54_32;
            uint64_t f0xa58_64;
            uint32_t f0xa60_32;
            uint8_t _pad_0xa64[4];
            uint32_t f0xa68_32;
            uint8_t _pad_0xa6c[4];
            uint64_t f0xa70_64;
            uint32_t f0xa78_32;
            uint32_t f0xa7c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad1_0x18[1228];
            uint64_t f0x4e4_64;
            uint8_t _pad1_0x4ec[8];
            uint64_t f0x4f4_64;
            uint8_t _pad1_0x4fc[76];
            uint64_t f0x548_64;
            uint8_t _pad1_0x550[32];
            uint64_t f0x570_64;
            uint8_t _pad1_0x578[22];
            uint16_t f0x58e_16;
            uint8_t _pad1_0x590[232];
            uint16_t f0x678_16;
            uint8_t _pad1_0x67a[342];
            uint16_t f0x7d0_16;
            uint8_t _pad1_0x7d2[62];
            uint64_t f0x810_64;
            uint64_t f0x818_64;
            uint8_t _pad1_0x820[144];
            uint64_t f0x8b0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400643a0_34) == 2688, "");

struct s_140064010_0;
struct s_140064010_0;

extern uint8_t g_14a951468[];

void sub_140064010(struct s_140064010_0 *a1, uint8_t a2);
void sub_1400643a0(struct s_1400643a0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
