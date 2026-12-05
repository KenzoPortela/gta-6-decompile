#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140522a80_2 s_1400016d0_33
#define s_140522430_0 s_1400716e0_0
#define s_140522370_0 s_14023cbc0_0
#define s_140522a80_32 s_14023cbc0_0
#define s_1405227a0_32 s_14047f840_33
#define s_1405221c0_32 s_1400012a0_0
#define s_1405222d0_32 s_140244b70_32
#define s_140522380_0 s_140014c20_0
#define s_140522570_32 s_140005d90_32
#define s_140522570_33 s_14007cb10_32
#define s_140522670_0 s_140014c20_0
#define s_140522830_0 s_140014c20_0
#define s_140522a80_33 s_140240750_32
#define s_140522a80_34 s_140240750_32
#define s_140522a80_35 s_140240750_32
#define s_140522a80_36 s_1400019e0_34
#define s_140522a80_37 s_1400019e0_34
#define s_140522a80_38 s_1400019e0_34
#define s_14546b690_1 s_1400016d0_33

#define FD_SLOTS_class_1465b24e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2_deleting_dtor; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465b24e0_vtbl { FD_SLOTS_class_1465b24e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b24e0_vtbl) == 88, "");
#define FD_SLOTS_class_1465b2600 FD_SLOTS_class_1465b24e0
struct class_1465b2600_vtbl { FD_SLOTS_class_1465b2600 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b2600_vtbl) == 88, "");
#define FD_FIELDS_class_1465b24e0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint8_t _pad_0x12[2]; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint8_t _pad_0x28[8]; \
            uint16_t f0x30_16; \
            uint8_t _pad_0x32[2]; \
            uint8_t f0x34_8; \
            uint8_t _pad_0x35[4]; \
            uint8_t f0x39_8; \
            uint8_t _pad_0x3a[6]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint8_t _pad_0x48[26]; \
            uint8_t f0x62_8; \
            uint8_t _pad_0x63[1]; \
            uint32_t f0x64_32; \
            uint8_t _pad_0x68[24]; \
            uint64_t f0x80_64; \
            uint8_t _pad_0x88[8]; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint64_t f0x98_64;  \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint8_t _pad_0xa8[136]; \
            uint32_t f0x130_32; \
            uint16_t f0x134_16; \
            uint8_t _pad_0x136[90]; \
            uint64_t f0x190_64; \
            uint64_t f0x198_64; \
            uint64_t f0x1a0_64; \
            uint8_t _pad_0x1a8[80]; \
            uint64_t f0x1f8_64; \
            uint64_t f0x200_64; \
            uint64_t f0x208_64; \
            uint8_t _pad_0x210[80]; \
            uint64_t f0x260_64; \
            uint64_t f0x268_64; \
            uint64_t f0x270_64; \
            uint32_t f0x278_32; \
            uint32_t f0x27c_32; \
            union { uint32_t f0x280_32; float f0x280_f32; }; \
            uint8_t f0x284_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[12]; \
            uint64_t f0x20_64; \
            uint8_t _pad1_0x28[9]; \
            uint8_t f0x31_8; \
            uint8_t _pad1_0x32[50]; \
            uint64_t f0x64_64; \
            uint8_t _pad1_0x6c[24]; \
            uint32_t f0x84_32; \
            uint8_t _pad1_0x88[8]; \
            uint64_t f0x90_64; \
            uint8_t _pad1_0x98[8]; \
            uint64_t f0xa0_64; \
            uint8_t _pad1_0xa8[444]; \
            uint32_t f0x264_32; \
            uint8_t _pad1_0x268[16]; \
            uint64_t f0x278_64; \
        }; \
    };
struct class_1465b24e0 { union { struct class_1465b24e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b24e0 
#ifdef __cplusplus
int32_t vf3(uint64_t a2); int8_t vf8(); struct class_1465b24e0 * ctor(); struct class_1465b24e0 * vf0(uint32_t a2, uint32_t a3); void ctor_2(uint64_t a2, uint32_t a3); void sub_1405221c0(); void sub_140685b40(uint32_t a2, uint8_t a3); void sub_140caa370(); void sub_1433bce80(); void sub_145719ed0(); void vf10(uint32_t a2, uint64_t a3, uint8_t a4); void vf4(uint64_t a2, uint64_t a3); void vf5(struct s_1400016d0_33 *a2, uint32_t a3, uint32_t a4); void vf7(struct s_1400016d0_33 *a2); void vf9(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b24e0) == 645, "");
#define FD_FIELDS_class_1465b2600 FD_FIELDS_class_1465b24e0 \
    uint8_t _pad_0x285[11]; \
    uint32_t f0x290_32; \
    uint8_t _pad_0x294[4]; \
    uint32_t f0x298_32; \
    uint32_t f0x29c_32; \
    uint64_t f0x2a0_64;  \
    uint64_t f0x2a8_64;  \
    uint8_t f0x2b0_8;
struct class_1465b2600 { union { struct class_1465b2600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b2600 
#ifdef __cplusplus
int8_t vf8(); struct class_1465b2600 * ctor_2(); struct class_1465b2600 * vf0(uint32_t a2, uint32_t a3); void ctor(uint64_t a2, uint32_t a3); void vf10(uint64_t a2, uint8_t a3, uint8_t a4); void vf7(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b2600) == 689, "");
struct s_140521f40_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140521f40_32) == 69, "");
struct s_140522380_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[1099];
            uint8_t f0x497_8;
            uint8_t _pad_0x498[2444];
            uint8_t f0xe24_8;
            uint8_t _pad_0xe25[19];
            uint64_t f0xe38_64;
            uint8_t _pad_0xe40[8];
            uint32_t f0xe48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[73];
            uint8_t f0x49_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140522380_32) == 3660, "");
struct s_140522670_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[52];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[1039];
            uint8_t f0x497_8;
            uint8_t _pad_0x498[2444];
            uint8_t f0xe24_8;
            uint8_t _pad_0xe25[35];
            uint32_t f0xe48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[73];
            uint8_t f0x49_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140522670_32) == 3660, "");
struct s_140522830_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[56];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[1008];
            uint32_t f0x43c_32;
            uint8_t _pad_0x440[87];
            uint8_t f0x497_8;
            uint8_t _pad_0x498[1280];
            uint32_t f0x998_32;
            uint8_t _pad_0x99c[4];
            uint64_t f0x9a0_64;
            uint8_t _pad_0x9a8[1148];
            uint8_t f0xe24_8;
            uint8_t _pad_0xe25[35];
            uint32_t f0xe48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[73];
            uint8_t f0x49_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140522830_32) == 3660, "");
#define s_1405221c0_0 class_1465b24e0
#define s_140521f40_0 class_1465b2740
#define s_140522130_0 class_1465b2740
#define s_140522140_0 class_1465b2740
#define s_140522240_0 class_1465b2740
#define s_1405227a0_0 class_1465b2740
#define s_140522190_0 class_14670d520
#define s_1405222d0_0 class_14670d520
#define s_140522a80_0 class_14670d520

struct class_1465b24e0;
struct class_1465b2600;
struct class_1465b2740;
#define s_140521f40_0 class_1465b2740
struct class_1465b2740;
#define s_140522130_0 class_1465b2740
struct class_1465b2740;
#define s_140522140_0 class_1465b2740
struct class_1465b2740;
#define s_140522190_0 class_14670d520
struct class_14670d520;
#define s_140522240_0 class_1465b2740
struct class_1465b2740;
#define s_1405222d0_0 class_14670d520
struct class_14670d520;
struct s_14023cbc0_0;
struct s_140014c20_0;
struct s_1400716e0_0;
struct s_140014c20_0;
struct s_140014c20_0;
#define s_140522a80_0 class_14670d520
struct class_14670d520;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_148003018;

void sub_140521f20(uint64_t a1, uint32_t a2);
void sub_140521f40(struct s_140521f40_0 *a1);
void *sub_140521fa0(uint32_t a1, void *a2, uint32_t a3);
void sub_140521fd0(uint64_t a1, uint32_t a2, uint32_t a3, uint8_t a4);
void sub_140522130(struct s_140522130_0 *a1, uint32_t a2);
void sub_140522140(struct s_140522140_0 *a1);
void sub_140522160(uint64_t a1);
void sub_140522190(struct s_140522190_0 *a1);
void sub_140522240(struct s_140522240_0 *a1, struct s_14546b690_1 *a2);
void sub_1405222d0(struct s_1405222d0_0 *a1);
void sub_140522370(struct s_140522370_0 *a1);
void sub_140522380(struct s_140522380_0 *a1, struct class_1465b24e0 *a2);
void sub_140522430(struct s_140522430_0 *a1);
void sub_140522570(uint32_t a1);
void sub_140522670(struct s_140522670_0 *a1, uint32_t a2, uint8_t a3);
void sub_1405227a0(struct class_1465b2600 *a1);
void *sub_140522800(uint32_t a1, void *a2, uint32_t a3);
void sub_140522830(struct s_140522830_0 *a1, uint32_t a2);
int32_t sub_140522a80(struct s_140522a80_0 *a1, uint32_t a2, struct s_140522a80_2 *a3, uint32_t a4, uint64_t a5);
void sub_140522fb0(uint32_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
