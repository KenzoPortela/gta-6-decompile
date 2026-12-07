#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14196b830.h"
#define s_140040ec0_32 s_14002eb40_36
#define s_140040ec0_33 s_14002eb40_36
#define s_140040ec0_35 s_14002eb40_36
#define s_140040ec0_37 s_14002eb40_36
#define s_140040ec0_38 s_140001140_32
#define s_140040ec0_40 s_140001140_32
#define s_140040ec0_41 s_140040ec0_39
#define s_140040ec0_42 s_140001140_32
#define s_140040ec0_43 s_140040ec0_39
#define s_140040ec0_44 s_140001140_32
#define s_140040ec0_45 s_140040ec0_39
#define s_140040ec0_46 s_140001140_32
#define s_140040ec0_47 s_140040ec0_39
#define s_140040ec0_48 s_140001140_32
#define s_140040ec0_49 s_140040ec0_39
#define s_140040ec0_50 s_140001140_32
#define s_140040ec0_51 s_140040ec0_39
#define s_140040ec0_52 s_140001140_32
#define s_140040ec0_53 s_140040ec0_39
#define s_140040ec0_54 s_140001140_32
#define s_140040ec0_55 s_140040ec0_39
#define s_140040ec0_57 s_14002eb40_36

#define FD_SLOTS_class_1465f6fc0 FD_SLOTS_class_1465fa390
struct class_1465f6fc0_vtbl { FD_SLOTS_class_1465f6fc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f6fc0_vtbl) == 88, "");
#define FD_FIELDS_class_1465f6fc0 FD_FIELDS_class_1465fa390 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t f0x12_8; \
            uint8_t _pad_0x13[1]; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[4]; \
            uint32_t f0x1c_32; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            uint8_t _pad_0x2c[4]; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            uint32_t f0x34_32; \
            uint8_t _pad_0x38[776]; \
            union { uint32_t f0x340_32; float f0x340_f32; }; \
            union { uint32_t f0x344_32; float f0x344_f32; }; \
            union { uint32_t f0x348_32; float f0x348_f32; }; \
            uint32_t f0x34c_32; \
            uint32_t f0x350_32; \
            uint8_t f0x354_8; \
            uint8_t f0x355_8; \
            uint8_t f0x356_8; \
            uint8_t _pad_0x357[9]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint16_t f0x10_16; \
            uint8_t _pad1_0x12[2]; \
            uint64_t f0x14_64; \
            uint8_t _pad1_0x1c[4]; \
            uint64_t f0x20_64; \
            uint8_t _pad1_0x28[8]; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[796]; \
            uint16_t f0x354_16; \
        }; \
    };
struct class_1465f6fc0 { union { struct class_1465f6fc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f6fc0 
#ifdef __cplusplus
int8_t vf1(uint32_t a2, void *a3); struct class_1465f6fc0 * ctor(); struct class_1465f6fc0 * deleting_dtor(uint32_t a2); uint64_t vf3(); void vf7(struct s_141bee310_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f6fc0) == 864, "");
struct s_140040870_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[256];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[68];
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140040870_1) == 368, "");
struct s_140040ec0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[192];
            uint32_t f0xd4_32;
            uint8_t _pad_0xd8[192];
            uint32_t f0x198_32;
            uint8_t _pad_0x19c[80];
            uint32_t f0x1ec_32;
            uint8_t _pad_0x1f0[80];
            uint32_t f0x240_32;
            uint8_t _pad_0x244[24];
            uint32_t f0x25c_32;
            uint8_t _pad_0x260[16];
            uint32_t f0x270_32;
            uint16_t f0x274_16;
            uint16_t f0x276_16;
            uint8_t f0x278_8;
            uint8_t f0x279_8;
            uint8_t f0x27a_8;
            uint8_t f0x27b_8;
            uint8_t f0x27c_8;
            uint8_t f0x27d_8;
            uint8_t f0x27e_8;
            uint8_t f0x27f_8;
            uint8_t f0x280_8;
            uint8_t f0x281_8;
            uint8_t f0x282_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[640];
            uint16_t f0x280_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140040ec0_0) == 643, "");
struct s_140040ec0_34 {
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140040ec0_34) == 208, "");
struct s_140040ec0_36 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[1];
            uint8_t f0x6_8;
            uint8_t _pad_0x7[1];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[1];
            uint8_t f0xa_8;
            uint8_t _pad_0xb[1];
            uint16_t f0xc_16;
            uint16_t f0xe_16;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint16_t f0x14_16;
            uint16_t f0x16_16;
            uint16_t f0x18_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint8_t f0x2_8;
            uint8_t _pad1_0x3[1];
            uint16_t f0x4_16;
            uint16_t f0x6_16;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[2];
            uint16_t f0x2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140040ec0_36) == 26, "");
struct s_140040ec0_39 {
    uint8_t _pad_0x0[630];
    uint16_t f0x276_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140040ec0_39) == 632, "");
struct s_140040ec0_56 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140040ec0_56) == 16, "");
struct s_140045f20_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140045f20_0) == 16, "");

struct class_1465f6fc0;
struct s_140040870_1;
struct s_140040ec0_0;
struct s_140045f20_0;

void class_1465f6fc0__vf10(struct class_1465f6fc0 *self, struct s_140040870_1 *a2);
void sub_140040ec0(struct s_140040ec0_0 *a1, uint64_t a2, void *a3);
int8_t sub_140045f20(struct s_140045f20_0 *a1);

#ifdef __cplusplus
}
#endif
