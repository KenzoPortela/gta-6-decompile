#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14089ba40_36 s_1400016d0_33
#define s_14089ba40_34 s_14031ee20_32
#define s_14089ba40_35 s_1400b34d0_33
#define s_14089ba40_38 s_14005b270_35
#define s_14089ba40_41 s_140082570_33
#define s_14089ba40_43 s_14006a130_0
#define s_14089ba40_44 s_140003340_34
#define s_14089ba40_46 s_140001440_32
#define s_14089be60_33 s_14089ba40_47
#define s_14089be60_32 s_140807830_32

#define FD_SLOTS_class_1465b7b40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465b7b40_vtbl { FD_SLOTS_class_1465b7b40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7b40_vtbl) == 72, "");
#define FD_SLOTS_class_1466459d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466459d0_vtbl { FD_SLOTS_class_1466459d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466459d0_vtbl) == 24, "");
#define FD_FIELDS_class_1465b7b40 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_1466459d0 *f0x8_p; }; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64; \
            uint64_t f0x38_64;  \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint64_t f0x50_64; \
            uint8_t _pad_0x58[24]; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint32_t f0x78_32; \
            union { uint32_t f0x7c_32; float f0x7c_f32; }; \
            uint8_t f0x80_8; \
            uint8_t f0x81_8; \
            uint8_t _pad_0x82[14]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[56]; \
            uint64_t f0x40_64; \
        }; \
    };
struct class_1465b7b40 { union { struct class_1465b7b40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b7b40 
#ifdef __cplusplus
struct class_1465b7b40 * ctor(struct class_1466459d0 *a2); struct class_1465b7b40 * vf3(uint32_t a2); uint64_t vf5(); void sub_14089be60(void *a2); void sub_14421e620(struct s_1404f4ef0_43 *a2); void sub_14421e850(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7b40) == 144, "");
#define FD_FIELDS_class_1466459d0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[7]; \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
            uint64_t f0x20_64; \
            uint8_t _pad1_0x28[26]; \
            uint16_t f0x42_16; \
        }; \
    };
struct class_1466459d0 { union { struct class_1466459d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466459d0 
#ifdef __cplusplus
struct class_1465b7b40 * vf2(); struct class_1466459d0 * ctor(); struct class_1466459d0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466459d0) == 72, "");
struct s_14089ba40_32 {
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ba40_32) == 576, "");
struct s_14089ba40_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[640];
    uint8_t f0x29c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ba40_33) == 669, "");
struct s_14089ba40_37 {
    uint8_t _pad_0x0[2992];
    uint8_t f0xbb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ba40_37) == 2993, "");
struct s_14089ba40_39 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ba40_39) == 4288, "");
struct s_14089ba40_40 {
    uint8_t _pad_0x0[3598];
    uint8_t f0xe0e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ba40_40) == 3599, "");
struct s_14089ba40_42 {
    uint8_t _pad_0x0[210];
    uint16_t f0xd2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ba40_42) == 212, "");
struct s_14089ba40_45 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ba40_45) == 24, "");
struct s_14089ba40_47 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ba40_47) == 66, "");
#define s_14089be60_0 class_1465b7b40

struct class_1465b7b40;


#ifdef __cplusplus
}
#endif
