#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#define s_140178640_0 s_1400032a0_0
#define s_1401787d0_35 s_1401787d0_33
#define s_1401787d0_36 s_1401787d0_34
#define s_1401787d0_38 s_1401787d0_37
#define s_1401787d0_39 s_1401787d0_37
#define s_1401787d0_40 s_1401787d0_37
#define s_140178de0_32 s_1400bb5d0_32
#define s_140178de0_33 s_1400bb5d0_32
#define s_1401791d0_32 s_1400095a0_32
#define s_140179240_32 s_140005a50_0
#define s_140179240_33 s_1400bb5d0_32
#define s_140179240_34 s_1400bb5d0_32
#define s_140179240_35 s_140005a50_0
#define s_140179240_36 s_140005a50_0
#define s_140179790_32 s_1400bb5d0_32
#define s_140179790_33 s_1400bb5d0_32
#define s_140179e20_0 s_140003a10_33
#define s_140179e90_35 s_140179e90_34
#define s_140179e90_36 s_140179e90_32
#define s_140179e90_37 s_140166af0_37

#define FD_SLOTS_class_14667cfd0 FD_SLOTS_class_14667aee0
struct class_14667cfd0_vtbl { FD_SLOTS_class_14667cfd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667cfd0_vtbl) == 136, "");
#define FD_FIELDS_class_14667cfd0 FD_FIELDS_class_14667aee0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x38e[2]; \
            uint32_t f0x390_32; \
            uint32_t f0x394_32; \
            uint32_t f0x398_32; \
            uint8_t _pad_0x39c[68]; \
            union { uint32_t f0x3e0_32; float f0x3e0_f32; }; \
            union { uint32_t f0x3e4_32; float f0x3e4_f32; }; \
            uint32_t f0x3e8_32; \
            uint32_t f0x3ec_32; \
            uint32_t f0x3f0_32; \
            uint32_t f0x3f4_32; \
            union { uint32_t f0x3f8_32; float f0x3f8_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x38e[90]; \
            uint64_t f0x3e8_64; \
        }; \
    };
struct class_14667cfd0 { union { struct class_14667cfd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667cfd0 
#ifdef __cplusplus
float vf13(); float vf14(); int32_t vf8(); int8_t vf2(struct s_1405ab720_37 *a2, void *a3); struct class_14667cfd0 * deleting_dtor(uint32_t a2); uint128_t vf10(void *a2, void *a3); uint128_t vf11(void *a2, void *a3); uint128_t vf12(void *a2, void *a3); uint128_t vf15(void *a2); uint128_t vf16(void *a2); uint128_t vf9(void *a2, void *a3); void * vf1(void *a2, void *a3, void *a4, uint64_t a5); void * vf4(void *a2); void vf3(struct s_1409b8fe0_1 *a2, float a3, uint128_t a4, uint64_t a5, uint64_t a6); void vf5(void *a2); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667cfd0) == 1020, "");
struct s_1401787d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401787d0_0) == 48, "");
struct s_1401787d0_32 {
    uint8_t _pad_0x0[620];
    uint8_t f0x26c_8;
    uint8_t _pad_0x26d[423];
    uint32_t f0x414_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401787d0_32) == 1048, "");
struct s_1401787d0_33 {
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[11];
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401787d0_33) == 80, "");
struct s_1401787d0_34 {
    uint8_t _pad_0x0[473];
    uint8_t f0x1d9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401787d0_34) == 474, "");
struct s_1401787d0_37 {
    uint8_t _pad_0x0[904];
    uint32_t f0x388_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401787d0_37) == 908, "");
struct s_1401787d0_41 {
    uint8_t _pad_0x0[904];
    union { uint32_t f0x388_32; float f0x388_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401787d0_41) == 908, "");
struct s_140178de0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[144];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[12];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[12];
    uint64_t f0xc0_64;
    uint8_t f0xc8_8;
    uint8_t f0xc9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140178de0_0) == 202, "");
struct s_140179240_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[512];
    uint64_t f0x210_64;
    uint8_t _pad_0x218[40];
    uint8_t f0x240_8;
    uint8_t f0x241_8;
    uint8_t f0x242_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140179240_0) == 579, "");
struct s_140179790_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[144];
    uint64_t f0xa0_64;
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[39];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[44];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[88];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[44];
    uint64_t f0x190_64;
    uint8_t f0x198_8;
    uint8_t f0x199_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140179790_0) == 410, "");
struct s_140179e90_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140179e90_0) == 66, "");
struct s_140179e90_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[606];
    uint8_t f0x26e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140179e90_32) == 623, "");
struct s_140179e90_33 {
    uint8_t _pad_0x0[398];
    uint8_t f0x18e_8;
    uint8_t f0x18f_8;
    uint8_t _pad_0x190[4];
    uint16_t f0x194_16;
    uint16_t f0x196_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140179e90_33) == 408, "");
struct s_140179e90_34 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint64_t f0x10_64; double f0x10_f64; };
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t f0x44_8;
            uint8_t _pad_0x45[3];
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint8_t _pad_0x58[776];
            uint32_t f0x360_32;
            uint32_t f0x364_32;
            uint32_t f0x368_32;
            uint32_t f0x36c_32;
            union { uint32_t f0x370_32; float f0x370_f32; };
            uint16_t f0x374_16;
            uint16_t f0x376_16;
            uint8_t _pad_0x378[4];
            uint16_t f0x37c_16;
            uint16_t f0x37e_16;
            uint8_t _pad_0x380[8];
            uint64_t f0x388_64;
            uint16_t f0x390_16;
            uint8_t _pad_0x392[62];
            uint16_t f0x3d0_16;
            uint8_t _pad_0x3d2[62];
            uint16_t f0x410_16;
            uint16_t f0x412_16;
            uint16_t f0x414_16;
            uint8_t _pad_0x416[2];
            uint32_t f0x418_32;
            uint16_t f0x41c_16;
            uint8_t _pad_0x41e[2];
            uint64_t f0x420_64;
            uint32_t f0x428_32;
            uint32_t f0x42c_32;
            uint64_t f0x430_64;
            uint32_t f0x438_32;
            uint32_t f0x43c_32;
            uint64_t f0x440_64;
            uint8_t _pad_0x448[32];
            uint32_t f0x468_32;
            uint32_t f0x46c_32;
            uint64_t f0x470_64;
            uint32_t f0x478_32;
            uint32_t f0x47c_32;
            uint64_t f0x480_64;
            uint64_t f0x488_64;
            uint32_t f0x490_32;
            uint32_t f0x494_32;
            uint64_t f0x498_64;
            uint32_t f0x4a0_32;
            uint32_t f0x4a4_32;
            uint64_t f0x4a8_64;
            uint8_t f0x4b0_8;
            uint8_t _pad_0x4b1[79];
            uint32_t f0x500_32;
            uint32_t f0x504_32;
            uint32_t f0x508_32;
            uint8_t _pad_0x50c[4];
            uint32_t f0x510_32;
            uint32_t f0x514_32;
            uint32_t f0x518_32;
            uint8_t _pad_0x51c[4];
            uint32_t f0x520_32;
            uint32_t f0x524_32;
            uint32_t f0x528_32;
            uint8_t _pad_0x52c[4];
            uint32_t f0x530_32;
            uint32_t f0x534_32;
            uint32_t f0x538_32;
            uint8_t _pad_0x53c[4];
            uint8_t f0x540_8;
            uint8_t _pad_0x541[47];
            uint8_t f0x570_8;
            uint8_t _pad_0x571[2];
            uint8_t f0x573_8;
            union { uint32_t f0x574_32; float f0x574_f32; };
            uint8_t _pad_0x578[8];
            uint32_t f0x580_32;
            uint32_t f0x584_32;
            uint64_t f0x588_64;
            uint8_t f0x590_8;
            uint8_t _pad_0x591[31];
            uint64_t f0x5b0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint32_t f0x44_32;
            uint8_t _pad1_0x48[8];
            uint64_t f0x50_64;
            uint8_t _pad1_0x58[796];
            uint32_t f0x374_32;
            uint8_t _pad1_0x378[22];
            uint16_t f0x38e_16;
            uint8_t _pad1_0x390[128];
            uint32_t f0x410_32;
            uint8_t _pad1_0x414[8];
            uint32_t f0x41c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[884];
            uint64_t f0x374_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140179e90_34) == 1464, "");

struct class_14667cfd0;
struct s_1400032a0_0;
struct s_1401787d0_0;
struct s_140178de0_0;
struct s_140179240_0;
struct s_140179790_0;
struct s_140003a10_33;
struct s_140179e90_0;

void sub_140178600(void *a1, uint8_t a2);
void sub_140178620(void *a1, uint8_t a2);
void sub_140178640(struct s_140178640_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4);
float sub_140178660(struct s_140179240_0 *a1, uint8_t a2);
void sub_1401786a0(void *a1, uint8_t a2);
uint128_t sub_1401787d0(struct s_1401787d0_0 *a1, uint8_t a2);
float sub_140178de0(struct s_140178de0_0 *a1, uint8_t a2);
void sub_1401791d0(void *a1, uint64_t a2, void *a3, uint32_t a4);
float sub_140179240(struct s_140179240_0 *a1, uint8_t a2);
float sub_140179790(struct s_140179790_0 *a1, uint8_t a2);
__regs_t sub_140179da0(void *a1, uint8_t a2);
void sub_140179e20(struct s_140179e20_0 *a1, uint8_t a2);
uint64_t sub_140179e80(struct s_140179240_0 *a1, uint8_t a2);
void sub_140179e90(struct s_140179e90_0 *a1, uint8_t a2, uint8_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
