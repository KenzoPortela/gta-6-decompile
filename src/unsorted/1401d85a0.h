#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401d85a0_35 s_1400b2bd0_32
#define s_1401d85a0_49 s_1400b2bd0_32
#define s_1401d85a0_1 s_140096f50_44
#define s_1401d85a0_32 s_140001440_32
#define s_1401d85a0_38 s_140001440_34
#define s_1401d85a0_40 s_1401d85a0_34
#define s_1401d85a0_42 s_140001550_33
#define s_1401d85a0_44 s_1401d85a0_34
#define s_1401d85a0_47 s_1400b1780_35

#define FD_SLOTS_class_1466202f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1466202f0_vtbl { FD_SLOTS_class_1466202f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466202f0_vtbl) == 88, "");
#define FD_FIELDS_class_1466202f0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint8_t f0x40_8; \
    uint8_t f0x41_8; \
    uint8_t f0x42_8; \
    uint8_t _pad_0x43[5];
struct class_1466202f0 { union { struct class_1466202f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466202f0 
#ifdef __cplusplus
struct class_1466202f0 * ctor(); uint64_t vf4(struct s_140096f50_44 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466202f0) == 72, "");
struct s_1401d85a0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4504];
    uint8_t f0x11c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d85a0_33) == 4553, "");
struct s_1401d85a0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d85a0_34) == 48, "");
struct s_1401d85a0_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[12];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[8];
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            union { uint32_t f0x30_32; float f0x30_f32; };
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            uint8_t _pad_0x50[4];
            uint32_t f0x54_32;
            uint64_t f0x58_64;
            uint8_t _pad_0x60[20];
            uint32_t f0x74_32;
            uint64_t f0x78_64;
            uint8_t _pad_0x80[136];
            union { uint32_t f0x108_32; float f0x108_f32; };
            union { uint32_t f0x10c_32; float f0x10c_f32; };
            uint8_t _pad_0x110[8];
            union { uint32_t f0x118_32; float f0x118_f32; };
            uint8_t _pad_0x11c[20];
            uint32_t f0x130_32;
            union { uint32_t f0x134_32; float f0x134_f32; };
            uint8_t _pad_0x138[52];
            union { uint32_t f0x16c_32; float f0x16c_f32; };
            union { uint32_t f0x170_32; float f0x170_f32; };
            union { uint32_t f0x174_32; float f0x174_f32; };
            uint8_t _pad_0x178[8];
            uint32_t f0x180_32;
            uint32_t f0x184_32;
            uint8_t _pad_0x188[12];
            union { uint32_t f0x194_32; float f0x194_f32; };
            uint8_t _pad_0x198[40];
            uint32_t f0x1c0_32;
            uint8_t _pad_0x1c4[80];
            uint32_t f0x214_32;
            uint64_t f0x218_64;
            uint8_t _pad_0x220[24];
            union { uint32_t f0x238_32; float f0x238_f32; };
            uint8_t _pad_0x23c[156];
            uint64_t f0x2d8_64;
            uint8_t _pad_0x2e0[16];
            uint32_t f0x2f0_32;
            uint8_t _pad_0x2f4[84];
            uint8_t f0x348_8;
            uint8_t f0x349_8;
            uint8_t f0x34a_8;
            uint8_t _pad_0x34b[1];
            uint8_t f0x34c_8;
            uint8_t f0x34d_8;
            uint8_t f0x34e_8;
            uint8_t f0x34f_8;
            uint32_t f0x350_32;
            uint8_t f0x354_8;
            uint8_t _pad_0x355[1];
            uint8_t f0x356_8;
            uint8_t _pad_0x357[1];
            uint32_t f0x358_32;
            uint32_t f0x35c_32;
            uint32_t f0x360_32;
            uint8_t f0x364_8;
            uint8_t _pad_0x365[3];
            uint32_t f0x368_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[840];
            uint32_t f0x348_32;
            uint16_t f0x34c_16;
            uint8_t _pad1_0x34e[3];
            uint8_t f0x351_8;
            uint8_t f0x352_8;
            uint8_t f0x353_8;
            uint32_t f0x354_32;
            uint8_t _pad1_0x358[1];
            uint8_t f0x359_8;
            uint8_t _pad1_0x35a[1];
            uint8_t f0x35b_8;
            uint8_t _pad1_0x35c[1];
            uint8_t f0x35d_8;
            uint8_t _pad1_0x35e[1];
            uint8_t f0x35f_8;
            uint8_t _pad1_0x360[1];
            uint8_t f0x361_8;
            uint8_t f0x362_8;
            uint8_t f0x363_8;
            uint32_t f0x364_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[844];
            uint32_t f0x34c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d85a0_36) == 876, "");
struct s_1401d85a0_37 {
    uint8_t _pad_0x0[6336];
    uint32_t f0x18c0_32;
    uint32_t f0x18c4_32;
    uint8_t _pad_0x18c8[4];
    uint32_t f0x18cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d85a0_37) == 6352, "");
struct s_1401d85a0_39 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4504];
    uint8_t f0x11c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d85a0_39) == 4553, "");
struct s_1401d85a0_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d85a0_41) == 24, "");
struct s_1401d85a0_43 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d85a0_43) == 40, "");
struct s_1401d85a0_45 {
    uint8_t _pad_0x0[4552];
    uint8_t f0x11c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d85a0_45) == 4553, "");
struct s_1401d85a0_46 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d85a0_46) == 24, "");
#define s_1401d85a0_48 class_146396a60

struct class_1466202f0;
struct s_140096f50_44;


#ifdef __cplusplus
}
#endif
