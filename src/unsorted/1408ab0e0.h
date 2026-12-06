#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408ab0e0_32 s_140001550_32
#define s_1408ab0e0_33 s_140003a10_33
#define s_1408ab0e0_34 s_140003fc0_33
#define s_1408ab0e0_35 s_140003a10_33
#define s_1408ab0e0_36 s_140003a10_33
#define s_1408ab0e0_37 s_140003a10_33
#define s_1408ab0e0_38 s_140003a10_33
#define s_1408ab0e0_39 s_140003a10_33
#define s_1408ab3a0_0 s_140005d90_32
#define s_1408ab420_32 s_140001550_32
#define s_1408ab420_33 s_140003a10_33
#define s_1408ab420_34 s_140003fc0_33

#define FD_SLOTS_class_1463d5ed0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463d5ed0_vtbl { FD_SLOTS_class_1463d5ed0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5ed0_vtbl) == 40, "");
#define FD_SLOTS_class_1463d5f00 FD_SLOTS_class_1463d5ed0
struct class_1463d5f00_vtbl { FD_SLOTS_class_1463d5f00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5f00_vtbl) == 40, "");
#define FD_SLOTS_class_1463d5f30 FD_SLOTS_class_1463d5f00
struct class_1463d5f30_vtbl { FD_SLOTS_class_1463d5f30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5f30_vtbl) == 40, "");
#define FD_SLOTS_class_1463d78e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463d78e0_vtbl { FD_SLOTS_class_1463d78e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d78e0_vtbl) == 48, "");
#define FD_FIELDS_class_1463d52f0
struct class_1463d52f0 { union { struct class_1463d52f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d52f0 
#ifdef __cplusplus
struct class_1463d52f0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d52f0) == 8, "");
#define FD_FIELDS_class_1463d5ed0 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[8]; \
    uint16_t f0x18_16;
struct class_1463d5ed0 { union { struct class_1463d5ed0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d5ed0 
#ifdef __cplusplus
struct class_1463d5ed0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5ed0) == 26, "");
#define FD_FIELDS_class_1463d5f00 FD_FIELDS_class_1463d5ed0 \
    uint8_t _pad_0x1a[6]; \
    union { uint32_t f0x20_32; float f0x20_f32; };
struct class_1463d5f00 { union { struct class_1463d5f00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d5f00 
#ifdef __cplusplus
int8_t vf2(struct s_140004ce0_1 *a2); int8_t vf4(); struct class_1463d5f00 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5f00) == 36, "");
#define FD_FIELDS_class_1463d5f30 FD_FIELDS_class_1463d5f00 \
    uint8_t _pad_0x24[24]; \
    uint32_t f0x3c_32; \
    uint8_t _pad_0x40[20]; \
    uint32_t f0x54_32;
struct class_1463d5f30 { union { struct class_1463d5f30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d5f30 
#ifdef __cplusplus
int32_t vf4(); int8_t vf2(struct s_140004ce0_1 *a2); struct class_1463d5f30 * ctor(); struct class_1463d5f30 * deleting_dtor(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5f30) == 88, "");
#define FD_FIELDS_class_1463d78e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[4]; \
            uint32_t f0xc_32; \
            uint8_t _pad_0x10[8]; \
            uint64_t f0x18_64; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint8_t f0x3c_8; \
            uint8_t _pad_0x3d[17]; \
            uint16_t f0x4e_16; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[164]; \
            uint32_t f0x100_32; \
            uint8_t _pad_0x104[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[248]; \
            uint64_t f0x100_64; \
        }; \
    };
struct class_1463d78e0 { union { struct class_1463d78e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d78e0 
#ifdef __cplusplus
struct class_1463d78e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d78e0) == 264, "");
struct s_1408ab400_0 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ab400_0) == 162, "");
struct s_1408ab420_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ab420_0) == 33, "");
struct s_1408ab4a0_0 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
    uint64_t f0x1e8_64;
    uint64_t f0x1f0_64;
    uint32_t f0x1f8_32;
    uint8_t _pad_0x1fc[20];
    uint64_t f0x210_64;
    uint64_t f0x218_64;
    uint32_t f0x220_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ab4a0_0) == 548, "");
struct s_1408ab590_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint64_t f0x2c_64;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[856];
    uint64_t f0x390_64;
    uint8_t _pad_0x398[1640];
    uint32_t f0xa00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ab590_0) == 2564, "");
#define s_1408ab380_0 class_146400d50

struct class_1463d5ed0;
struct class_1463d5f00;
struct class_1463d5f30;
struct class_1463d78e0;
#define s_1408ab380_0 class_146400d50
struct class_146400d50;
struct s_140005d90_32;
struct s_1408ab400_0;
struct s_1408ab420_0;
struct s_1408ab4a0_0;
struct s_1408ab590_0;

extern const uint8_t g_1463d5ed0[];
extern const uint8_t g_1463d5f00[];
extern const uint8_t g_1463d5f30[];
extern const uint8_t g_1463d78e0[];

struct class_1463d5f00 *sub_1408ab2d0(struct class_1463d5f00 *a1);
struct s_1408ab380_0 *sub_1408ab380(struct s_1408ab380_0 *a1);
struct s_1408ab3a0_0 *sub_1408ab3a0(struct s_1408ab3a0_0 *a1);
void sub_1408ab400(struct s_1408ab400_0 *a1);
struct s_1408ab420_0 *sub_1408ab420(struct s_1408ab420_0 *a1, void *a2);
struct s_1408ab4a0_0 *sub_1408ab4a0(struct s_1408ab4a0_0 *a1);
struct s_1408ab590_0 *sub_1408ab590(struct s_1408ab590_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
