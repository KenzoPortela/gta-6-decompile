#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140019720_1 s_1400016d0_33
#define s_140018d70_0 s_140018d40_0
#define s_140018d70_32 s_140018d40_32
#define s_140018fc0_1 s_140018d40_32
#define s_140019a60_1 s_140018d40_32
#define s_140019090_32 s_140018fc0_32
#define s_140019210_32 s_140014250_35
#define s_1400193b0_0 s_140003fc0_0
#define s_1400193b0_33 s_1400193b0_32
#define s_1400193b0_34 s_1400193b0_32
#define s_1400193b0_35 s_1400193b0_32
#define s_1400193b0_36 s_1400193b0_32
#define s_1400193b0_37 s_1400193b0_32
#define s_1400193b0_38 s_1400193b0_32
#define s_1400193b0_39 s_1400193b0_32
#define s_1400193b0_40 s_1400193b0_32
#define s_1400193b0_41 s_1400193b0_32
#define s_1400193b0_42 s_1400193b0_32
#define s_1400193b0_43 s_1400193b0_32
#define s_1400193b0_44 s_1400193b0_32
#define s_1400193b0_45 s_1400193b0_32
#define s_1400193b0_46 s_1400193b0_32
#define s_1400193b0_47 s_1400193b0_32
#define s_140019630_33 s_1400189b0_35
#define s_140019a60_32 s_140018fc0_32

#define FD_SLOTS_class_146675610 \
    fn_t vf0_deleting_dtor;
struct class_146675610_vtbl { FD_SLOTS_class_146675610 } __attribute__((packed));
_Static_assert(sizeof(struct class_146675610_vtbl) == 8, "");
#define FD_SLOTS_class_14633aaa8 FD_SLOTS_class_146675610
struct class_14633aaa8_vtbl { FD_SLOTS_class_14633aaa8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633aaa8_vtbl) == 8, "");
#define FD_SLOTS_class_14633aab0 FD_SLOTS_class_14633aaa8
struct class_14633aab0_vtbl { FD_SLOTS_class_14633aab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633aab0_vtbl) == 8, "");
#define FD_SLOTS_class_14633aaf0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14633aaf0_vtbl { FD_SLOTS_class_14633aaf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633aaf0_vtbl) == 32, "");
#define FD_SLOTS_class_14633ab10 FD_SLOTS_class_14633aaf0
struct class_14633ab10_vtbl { FD_SLOTS_class_14633ab10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ab10_vtbl) == 32, "");
#define FD_SLOTS_class_14633ab30 FD_SLOTS_class_14633aaf0
struct class_14633ab30_vtbl { FD_SLOTS_class_14633ab30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ab30_vtbl) == 32, "");
#define FD_SLOTS_class_14633ab50 \
    fn_t vf0_deleting_dtor;
struct class_14633ab50_vtbl { FD_SLOTS_class_14633ab50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ab50_vtbl) == 8, "");
#define FD_SLOTS_class_146529330 FD_SLOTS_class_14633aaf0
struct class_146529330_vtbl { FD_SLOTS_class_146529330 } __attribute__((packed));
_Static_assert(sizeof(struct class_146529330_vtbl) == 32, "");
#define FD_SLOTS_class_146529350 FD_SLOTS_class_14633aaf0
struct class_146529350_vtbl { FD_SLOTS_class_146529350 } __attribute__((packed));
_Static_assert(sizeof(struct class_146529350_vtbl) == 32, "");
#define FD_FIELDS_class_146675610 \
    union { uint64_t f0x8_64; struct class_14633ce90 *f0x8_p; };
struct class_146675610 { union { struct class_146675610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146675610 
#ifdef __cplusplus
struct class_146675610 * ctor(); struct class_146675610 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146675610) == 16, "");
#define FD_FIELDS_class_14633aaa8 FD_FIELDS_class_146675610 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[22]; \
            uint8_t f0x2b_8; \
            uint8_t _pad_0x2c[36]; \
            uint64_t f0x50_64;  \
            uint8_t _pad_0x58[32]; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[32]; \
            uint32_t f0x9c_32; \
            uint8_t _pad_0xa0[8]; \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[12]; \
            uint64_t f0xb8_64;  \
            uint8_t _pad_0xc0[16]; \
            uint32_t f0xd0_32; \
            uint8_t _pad_0xd4[180]; \
            uint64_t f0x188_64;  \
            uint32_t f0x190_32; \
            uint8_t _pad_0x194[4]; \
            uint32_t f0x198_32; \
            uint8_t _pad_0x19c[3]; \
            uint8_t f0x19f_8; \
            uint64_t f0x1a0_64;  \
            uint32_t f0x1a8_32; \
            uint64_t f0x1ac_64; \
            uint8_t _pad_0x1b4[3]; \
            uint8_t f0x1b7_8; \
            uint64_t f0x1b8_64;  \
            uint32_t f0x1c0_32; \
            uint64_t f0x1c4_64; \
            uint8_t _pad_0x1cc[4]; \
            uint64_t f0x1d0_64;  \
            union { uint64_t f0x1d8_64; struct class_14633aaa8 *f0x1d8_p; }; \
            union { uint64_t f0x1e0_64; struct class_14633aaa8 *f0x1e0_p; }; \
            uint64_t f0x1e8_64;  \
            uint64_t f0x1f0_64;  \
            uint8_t _pad_0x1f8[8]; \
            uint64_t f0x200_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[416]; \
            uint32_t f0x1b0_32; \
            uint8_t _pad1_0x1b4[20]; \
            uint32_t f0x1c8_32; \
        }; \
    };
struct class_14633aaa8 { union { struct class_14633aaa8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633aaa8 
#ifdef __cplusplus
struct class_14633aaa8 * ctor(); struct class_14633aaa8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633aaa8) == 520, "");
#define FD_FIELDS_class_14633aab0 FD_FIELDS_class_14633aaa8 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x208[8]; \
            union { uint64_t f0x210_64; struct class_14633aab0 *f0x210_p; }; \
            uint8_t _pad_0x218[8]; \
            uint64_t f0x220_64;  \
            uint32_t f0x228_32; \
            uint8_t f0x22c_8; \
            uint8_t _pad_0x22d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x208[36]; \
            uint16_t f0x22c_16; \
        }; \
    };
struct class_14633aab0 { union { struct class_14633aab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633aab0 
#ifdef __cplusplus
struct class_14633aab0 * ctor(void *a2); struct class_14633aab0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633aab0) == 560, "");
#define FD_FIELDS_class_14633aaf0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_14633aaf0 { union { struct class_14633aaf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633aaf0 
#ifdef __cplusplus
struct class_14633aaf0 * ctor(); struct class_14633aaf0 * deleting_dtor(uint32_t a2); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633aaf0) == 24, "");
#define FD_FIELDS_class_14633ab10 FD_FIELDS_class_14633aaf0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
            uint8_t f0x25_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[12]; \
            uint16_t f0x24_16; \
        }; \
    };
struct class_14633ab10 { union { struct class_14633ab10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ab10 
#ifdef __cplusplus
struct class_14633ab10 * ctor(void *a2); struct class_14633ab10 * ctor_2(); struct class_14633ab10 * ctor_3(); struct class_14633ab10 * ctor_4(); struct class_14633ab10 * ctor_5(); struct class_14633ab10 * deleting_dtor(uint32_t a2); void vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ab10) == 38, "");
#define FD_FIELDS_class_14633ab30 FD_FIELDS_class_14633aaf0 \
    uint8_t _pad_0x18[8]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint8_t _pad_0x48[4]; \
    uint32_t f0x4c_32; \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint64_t f0x58_64;  \
    uint32_t f0x60_32; \
    uint32_t f0x64_32; \
    uint64_t f0x68_64;  \
    uint64_t f0x70_64;  \
    uint8_t _pad_0x78[4]; \
    uint32_t f0x7c_32;
struct class_14633ab30 { union { struct class_14633ab30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ab30 
#ifdef __cplusplus
struct class_14633ab30 * ctor(); struct class_14633ab30 * deleting_dtor(uint32_t a2); void dtor(); void vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ab30) == 128, "");
#define FD_FIELDS_class_14633ab50 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[3]; \
            uint64_t f0x34_64; \
            uint8_t _pad_0x3c[12]; \
            uint64_t f0x48_64; \
            union { uint64_t f0x50_64; struct class_14633aab0 *f0x50_p; }; \
            uint8_t _pad_0x58[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
            uint8_t _pad1_0x18[24]; \
            uint32_t f0x30_32; \
            uint8_t _pad1_0x34[4]; \
            uint32_t f0x38_32; \
        }; \
    };
struct class_14633ab50 { union { struct class_14633ab50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ab50 
#ifdef __cplusplus
struct class_14633ab50 * ctor(); struct class_14633ab50 * ctor(uint64_t x1); struct class_14633ab50 * deleting_dtor(uint32_t a2); void dtor(); void sub_143a54050(uint32_t a2, uint32_t a3); void sub_14584cdc0(uint8_t a2); void sub_14584ce10(struct s_1419c18b0_0 *a2, struct s_1419c18b0_0 *a3); void sub_14584dbf0(uint64_t a2, struct s_14584dbf0_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8); void sub_14584ea10(struct s_14000b810_32 *a2, struct s_1400016d0_33 *a3, struct s_1401b6170_1 *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint32_t a10, uint8_t a11, uint8_t a12);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ab50) == 96, "");
#define FD_FIELDS_class_146529330 FD_FIELDS_class_14633aaf0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x18[8]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[16]; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[12]; \
            uint32_t f0x38_32; \
        }; \
    };
struct class_146529330 { union { struct class_146529330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146529330 
#ifdef __cplusplus
struct class_146529330 * deleting_dtor(uint32_t a2); uint64_t vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146529330) == 64, "");
#define FD_FIELDS_class_146529350 FD_FIELDS_class_14633aaf0 \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;
struct class_146529350 { union { struct class_146529350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146529350 
#ifdef __cplusplus
struct class_146529350 * deleting_dtor(uint32_t a2); void dtor(); void vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146529350) == 48, "");
struct s_140018c60_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[520];
    uint64_t f0x210_64;
    uint64_t f0x218_64;
    uint64_t f0x220_64;
    uint32_t f0x228_32;
    uint8_t f0x22c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140018c60_32) == 557, "");
struct s_140018d40_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140018d40_0) == 9, "");
struct s_140018d40_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[6];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[6];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[12];
            uint32_t f0x40_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3];
            uint8_t f0x3_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140018d40_32) == 68, "");
struct s_140018dc0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140018dc0_0) == 60, "");
struct s_140018dc0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140018dc0_32) == 16, "");
struct s_140018fc0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[68];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint16_t f0x7a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140018fc0_32) == 124, "");
struct s_140018fc0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140018fc0_33) == 24, "");
struct s_140019090_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140019090_33) == 24, "");
struct s_140019090_34 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140019090_34) == 48, "");
struct s_1400193b0_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400193b0_32) == 56, "");
struct s_140019630_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140019630_32) == 32, "");
struct s_1400196d0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[40];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[8];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[8];
            uint64_t f0x70_64;
            union { uint32_t f0x78_32; float f0x78_f32; };
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint8_t f0x90_8;
            uint8_t _pad_0x91[3];
            uint8_t f0x94_8;
            uint8_t _pad_0x95[7];
            uint32_t f0x9c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[124];
            uint64_t f0x7c_64;
            uint64_t f0x84_64;
            uint8_t _pad1_0x8c[8];
            uint32_t f0x94_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400196d0_0) == 160, "");
struct s_140019720_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140019720_0) == 16, "");
struct s_140019720_34 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140019720_34) == 48, "");
struct s_140019a60_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140019a60_33) == 24, "");
#define s_140018e30_0 class_14633aaa8
#define s_140018e30_32 class_14633aaa8
#define s_140018e30_33 class_14633aaa8
#define s_1400199d0_0 class_14633aab0
#define s_140018c20_0 class_14633aac0
#define s_140018c60_0 class_14633aac0
#define s_1400199d0_1 class_14633ab10
#define s_1400199d0_32 class_14633ab10
#define s_140019720_32 class_146628a10
#define s_140019720_33 class_146628a10

struct class_14633aac0;
#define s_140018c20_0 class_14633aac0
struct class_14633aac0;

extern const uint8_t g_14633aac0[];

void sub_140018c00(struct class_14633aac0 *a1);
void sub_140018c20(struct s_140018c20_0 *a1);
void sub_140018c60(struct class_14633aac0 *a1);

#ifdef __cplusplus
}
#endif
