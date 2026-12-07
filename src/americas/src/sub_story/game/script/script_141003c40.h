#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141004770_0 s_14019a120_0
#define s_141003c40_33 s_14001b020_1
#define s_141003c40_34 s_1400b6b50_32
#define s_141003d70_0 s_14004cb50_0
#define s_141003de0_33 s_14004cba0_33
#define s_141003de0_34 s_14001b020_1
#define s_141003e30_32 s_140001550_32
#define s_141003e30_33 s_140003a10_33
#define s_141003e30_34 s_140003fc0_33
#define s_141003ee0_0 s_1400fd960_32
#define s_141003ee0_32 s_140001550_32
#define s_141003ee0_33 s_140003a10_33
#define s_141003ee0_34 s_140003fc0_33
#define s_141004050_0 s_141003f50_0
#define s_141003f50_1 s_140080cb0_32
#define s_1410045e0_0 s_140317be0_1
#define s_1410045f0_0 s_1400554e0_0

#define FD_SLOTS_class_1463cc700 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463cc700_vtbl { FD_SLOTS_class_1463cc700 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cc700_vtbl) == 24, "");
#define FD_SLOTS_class_1463cc720 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463cc720_vtbl { FD_SLOTS_class_1463cc720 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cc720_vtbl) == 24, "");
#define FD_SLOTS_class_1463cc7a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463cc7a0_vtbl { FD_SLOTS_class_1463cc7a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cc7a0_vtbl) == 24, "");
#define FD_SLOTS_class_146543f00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146543f00_vtbl { FD_SLOTS_class_146543f00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146543f00_vtbl) == 32, "");
#define FD_FIELDS_class_1463cc700 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64; \
            uint8_t _pad_0x20[8]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[132]; \
            uint64_t f0xb0_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[22]; \
            uint64_t f0x1e_64; \
        }; \
    };
struct class_1463cc700 { union { struct class_1463cc700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cc700 
#ifdef __cplusplus
struct class_1463cc700 * ctor(void *a2); struct class_1463cc700 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cc700) == 184, "");
#define FD_FIELDS_class_1463cc720 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64; \
            uint8_t _pad_0x20[16]; \
            uint64_t f0x30_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[21]; \
            uint64_t f0x1d_64; \
        }; \
    };
struct class_1463cc720 { union { struct class_1463cc720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cc720 
#ifdef __cplusplus
struct class_1463cc720 * ctor(void *a2); struct class_1463cc720 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cc720) == 56, "");
#define FD_FIELDS_class_1463cc7a0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint16_t f0x1c_16; \
    uint8_t _pad_0x1e[50]; \
    union { uint32_t f0x50_32; float f0x50_f32; }; \
    uint8_t _pad_0x54[12]; \
    uint64_t f0x60_64;
struct class_1463cc7a0 { union { struct class_1463cc7a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cc7a0 
#ifdef __cplusplus
struct class_1463cc7a0 * ctor(void *a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cc7a0) == 104, "");
#define FD_FIELDS_class_146543f00 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[15980]; \
    uint64_t f0x3e80_64;  \
    uint64_t f0x3e88_64;  \
    uint64_t f0x3e90_64; \
    uint8_t _pad_0x3e98[28]; \
    uint16_t f0x3eb4_16; \
    uint8_t _pad_0x3eb6[2]; \
    uint32_t f0x3eb8_32;
struct class_146543f00 { union { struct class_146543f00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146543f00 
#ifdef __cplusplus
struct class_146543f00 * ctor(); struct class_146543f00 * vf0(uint32_t a2); uint64_t vf1(); uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146543f00) == 16060, "");
struct s_141003de0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003de0_0) == 16, "");
struct s_141003de0_32 {
    uint8_t _pad_0x0[1488];
    uint64_t f0x5d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003de0_32) == 1496, "");
struct s_141003f50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4928];
    uint64_t f0x1360_64;
    uint8_t _pad_0x1368[488];
    uint64_t f0x1550_64;
    uint8_t _pad_0x1558[12];
    uint8_t f0x1564_8;
    uint8_t _pad_0x1565[11];
    uint64_t f0x1570_64;
    uint8_t _pad_0x1578[4616];
    uint64_t f0x2780_64;
    uint8_t _pad_0x2788[2280];
    uint8_t f0x3070_8;
    uint8_t _pad_0x3071[99];
    uint8_t f0x30d4_8;
    uint8_t _pad_0x30d5[99];
    uint8_t f0x3138_8;
    uint8_t _pad_0x3139[99];
    uint8_t f0x319c_8;
    uint8_t _pad_0x319d[49];
    uint8_t f0x31ce_8;
    uint8_t _pad_0x31cf[63];
    uint8_t f0x320e_8;
    uint8_t _pad_0x320f[63];
    uint8_t f0x324e_8;
    uint8_t _pad_0x324f[63];
    uint8_t f0x328e_8;
    uint8_t _pad_0x328f[63];
    uint8_t f0x32ce_8;
    uint8_t _pad_0x32cf[63];
    uint8_t f0x330e_8;
    uint8_t _pad_0x330f[63];
    uint8_t f0x334e_8;
    uint8_t _pad_0x334f[63];
    uint8_t f0x338e_8;
    uint8_t _pad_0x338f[63];
    uint8_t f0x33ce_8;
    uint8_t _pad_0x33cf[63];
    uint8_t f0x340e_8;
    uint8_t _pad_0x340f[63];
    uint8_t f0x344e_8;
    uint8_t _pad_0x344f[63];
    uint8_t f0x348e_8;
    uint8_t _pad_0x348f[63];
    uint8_t f0x34ce_8;
    uint8_t _pad_0x34cf[63];
    uint8_t f0x350e_8;
    uint8_t _pad_0x350f[63];
    uint8_t f0x354e_8;
    uint8_t _pad_0x354f[63];
    uint8_t f0x358e_8;
    uint8_t _pad_0x358f[63];
    uint8_t f0x35ce_8;
    uint8_t _pad_0x35cf[63];
    uint8_t f0x360e_8;
    uint8_t _pad_0x360f[63];
    uint8_t f0x364e_8;
    uint8_t _pad_0x364f[63];
    uint8_t f0x368e_8;
    uint8_t _pad_0x368f[63];
    uint8_t f0x36ce_8;
    uint8_t _pad_0x36cf[63];
    uint8_t f0x370e_8;
    uint8_t _pad_0x370f[63];
    uint8_t f0x374e_8;
    uint8_t _pad_0x374f[63];
    uint8_t f0x378e_8;
    uint8_t _pad_0x378f[63];
    uint8_t f0x37ce_8;
    uint8_t _pad_0x37cf[63];
    uint8_t f0x380e_8;
    uint8_t _pad_0x380f[63];
    uint8_t f0x384e_8;
    uint8_t _pad_0x384f[63];
    uint8_t f0x388e_8;
    uint8_t _pad_0x388f[63];
    uint8_t f0x38ce_8;
    uint8_t _pad_0x38cf[63];
    uint8_t f0x390e_8;
    uint8_t _pad_0x390f[63];
    uint8_t f0x394e_8;
    uint8_t _pad_0x394f[63];
    uint8_t f0x398e_8;
    uint8_t _pad_0x398f[561];
    uint32_t f0x3bc0_32;
    uint8_t _pad_0x3bc4[28];
    uint8_t f0x3be0_8;
    uint8_t _pad_0x3be1[3];
    uint32_t f0x3be4_32;
    uint32_t f0x3be8_32;
    uint8_t _pad_0x3bec[292];
    uint64_t f0x3d10_64;
    uint8_t _pad_0x3d18[200];
    uint64_t f0x3de0_64;
    uint32_t f0x3de8_32;
    uint64_t f0x3dec_64;
    uint8_t _pad_0x3df4[16];
    uint8_t f0x3e04_8;
    uint32_t f0x3e05_32;
    uint8_t _pad_0x3e09[71];
    uint64_t f0x3e50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003f50_0) == 15960, "");
struct s_141004670_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[18];
    uint8_t f0x1e_8;
    uint8_t _pad_0x1f[17];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[140];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[4];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141004670_0) == 208, "");
#define s_141003d70_2 class_146543f00
#define s_141003c40_32 class_146628a10

struct class_1463cc700;
struct class_1463cc720;
struct class_1463cc780;
struct class_1463cc7a0;
struct class_146543f00;
struct s_14004cb50_0;
#define s_141003d70_2 class_146543f00
struct class_146543f00;
struct s_141003de0_0;
struct s_1400fd960_32;
struct s_141003f50_0;
struct s_140080cb0_32;
struct s_141003f50_0;
struct s_140317be0_1;
struct s_1400554e0_0;
struct s_141004670_0;
struct s_14019a120_0;

extern const v256_t g_14616b760;
extern const uint8_t g_1463cc700[];
extern const uint8_t g_1463cc720[];
extern const uint8_t g_1463cc780[];
extern const uint8_t g_1463cc7a0[];
extern const uint8_t g_1463cd730[];
extern const uint8_t g_146543f00[];

uint64_t sub_141003c40(void *a1, uint64_t a2, uint32_t a3, struct class_146543f00 *a4);
uint64_t sub_141003d70(struct s_141003d70_0 *a1, uint64_t a2, struct s_141003d70_2 *a3);
void sub_141003de0(struct s_141003de0_0 *a1, uint64_t a2);
struct s_141003ee0_0 *sub_141003ee0(struct s_141003ee0_0 *a1);
uint64_t sub_141003f50(struct s_141003f50_0 *a1, struct s_141003f50_1 *a2);
struct s_141004050_0 *sub_141004050(struct s_141004050_0 *a1);
struct s_1410045e0_0 *sub_1410045e0(struct s_1410045e0_0 *a1);
void sub_1410045f0(struct s_1410045f0_0 *a1);
struct s_141004670_0 *sub_141004670(struct s_141004670_0 *a1);
struct s_141004770_0 *sub_141004770(struct s_141004770_0 *a1);

#ifdef __cplusplus
}
#endif
