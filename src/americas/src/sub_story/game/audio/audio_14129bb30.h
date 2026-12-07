#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14129bdc0_0 s_140008d40_0
#define s_14129bdc0_1 s_14129bb30_0
#define s_14129c010_0 s_14129bb30_0
#define s_14129bb30_34 s_14129bb30_33
#define s_14129be60_32 s_140050480_35
#define s_14129be60_33 s_140050480_35
#define s_14129c010_32 s_140384c90_32
#define s_14129c050_1 s_140755c60_0
#define s_14129c160_1 s_1401516f0_0
#define s_14129c1f0_32 s_1400856c0_33
#define s_14129c2c0_32 s_140006c10_32
#define s_14129c2c0_33 s_1402ad380_34
#define s_14129c560_0 s_140037f30_1

#define FD_SLOTS_class_1461f67e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1461f67e0_vtbl { FD_SLOTS_class_1461f67e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f67e0_vtbl) == 80, "");
#define FD_SLOTS_class_1461f6880 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1461f6880_vtbl { FD_SLOTS_class_1461f6880 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f6880_vtbl) == 80, "");
#define FD_FIELDS_class_1461f67e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[7]; \
            uint64_t f0xf_64; \
            uint32_t f0x17_32; \
            uint8_t _pad_0x1b[4]; \
            uint64_t f0x1f_64;  \
            uint16_t f0x27_16; \
            uint8_t _pad_0x29[2]; \
            uint32_t f0x2b_32; \
            uint16_t f0x2f_16; \
            uint8_t _pad_0x31[6]; \
            uint64_t f0x37_64; \
            uint8_t _pad_0x3f[1]; \
            uint64_t f0x40_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[36]; \
            uint32_t f0x2c_32; \
            uint8_t _pad1_0x30[8]; \
            uint64_t f0x38_64; \
        }; \
    };
struct class_1461f67e0 { union { struct class_1461f67e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f67e0 
#ifdef __cplusplus
int8_t vf7(); struct class_1461f67e0 * ctor(); struct class_1461f67e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f67e0) == 72, "");
#define FD_FIELDS_class_1461f6880 \
    uint8_t _pad_0x8[56]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint64_t f0x48_64;
struct class_1461f6880 { union { struct class_1461f6880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f6880 
#ifdef __cplusplus
int32_t vf7(struct s_1401516f0_0 *a2); struct class_1461f6880 * ctor(); struct class_1461f6880 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f6880) == 80, "");
struct s_14129bb30_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[24];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129bb30_0) == 152, "");
struct s_14129bb30_32 {
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t f0x61_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129bb30_32) == 98, "");
struct s_14129bb30_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[7];
    uint8_t f0x1f_8;
    uint8_t _pad_0x20[66];
    uint8_t f0x62_8;
    uint8_t f0x63_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129bb30_33) == 100, "");
struct s_14129be60_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129be60_0) == 32, "");
struct s_14129c1f0_0 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[64];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129c1f0_0) == 152, "");
struct s_14129c230_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[16];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129c230_0) == 136, "");
struct s_14129c2c0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129c2c0_0) == 88, "");
struct s_14129c2c0_2 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129c2c0_2) == 56, "");
struct s_14129c510_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129c510_0) == 24, "");
#define s_14129c110_0 class_1461f6830

struct class_1461f67e0;
struct class_1461f6830;
struct class_1461f6880;
struct s_14129bb30_0;
struct s_140008d40_0;
struct s_14129bb30_0;
struct s_14129be60_0;
struct s_14129bb30_0;
struct s_140755c60_0;
struct s_1401516f0_0;
struct s_14129c1f0_0;
struct s_14129c230_0;
struct s_14129c2c0_0;
struct s_14129c2c0_2;
struct s_14129c510_0;
struct s_140037f30_1;

int32_t sub_14129bb30(struct s_14129bb30_0 *a1, void *a2);
int8_t sub_14129bdc0(struct s_14129bdc0_0 *a1, struct s_14129bdc0_1 *a2);
uint64_t sub_14129be40(int32_t a1, void *a2, uint32_t a3);
int8_t sub_14129be60(struct s_14129be60_0 *a1, struct s_14129c010_0 *a2);
uint64_t sub_14129c000(struct s_14129c010_0 *a1, uint32_t a2);
uint64_t sub_14129c010(struct s_14129c010_0 *a1, uint32_t a2);
uint64_t sub_14129c1c0(int32_t a1, void *a2, uint32_t a3);
uint64_t sub_14129c1d0(int32_t a1, void *a2, uint32_t a3);
uint64_t sub_14129c1f0(struct s_14129c1f0_0 *a1, uint32_t a2);
int8_t sub_14129c230(struct s_14129c230_0 *a1);
int32_t sub_14129c2c0(struct s_14129c2c0_0 *a1, struct s_14129c010_0 *a2, struct s_14129c2c0_2 *a3);
uint64_t sub_14129c4f0(int32_t a1, void *a2, uint32_t a3);
int8_t sub_14129c510(struct s_14129c510_0 *a1);
int8_t sub_14129c560(struct s_14129c560_0 *a1);

#ifdef __cplusplus
}
#endif
