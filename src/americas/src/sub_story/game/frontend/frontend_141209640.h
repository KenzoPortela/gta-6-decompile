#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141209640_32 s_1400016d0_33
#define s_141209640_33 s_1400016d0_33
#define s_141209e60_1 s_1400016d0_33
#define s_141209640_34 s_140001440_34
#define s_141209640_36 s_140231120_60
#define s_141209640_37 s_140231120_60
#define s_141209640_38 s_1400019e0_34
#define s_141209640_39 s_1400df830_33
#define s_141209640_40 s_1404d4da0_42
#define s_141209640_41 s_1400019e0_34
#define s_141209640_42 s_1400019e0_34
#define s_141209640_43 s_140001440_34
#define s_141209df0_32 s_140082570_33
#define s_141209e60_32 s_14011d5f0_32

#define FD_SLOTS_class_1465b7840 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465b7840_vtbl { FD_SLOTS_class_1465b7840 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7840_vtbl) == 72, "");
#define FD_FIELDS_class_1465b7840 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_146645640 *f0x8_p; }; \
            uint8_t _pad_0x10[64]; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            union { uint32_t f0x54_32; float f0x54_f32; }; \
            uint8_t _pad_0x58[72]; \
            union { uint32_t f0xa0_32; float f0xa0_f32; }; \
            union { uint32_t f0xa4_32; float f0xa4_f32; }; \
            uint8_t _pad_0xa8[232]; \
            uint32_t f0x190_32; \
            uint32_t f0x194_32; \
            uint32_t f0x198_32; \
            uint32_t f0x19c_32; \
            uint32_t f0x1a0_32; \
            uint8_t f0x1a4_8; \
            uint8_t _pad_0x1a5[11]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[396]; \
            uint64_t f0x194_64; \
        }; \
    };
struct class_1465b7840 { union { struct class_1465b7840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b7840 
#ifdef __cplusplus
int8_t sub_141209e20(); int8_t sub_141209e40(); struct class_1465b7840 * ctor(struct class_146645640 *a2); struct class_1465b7840 * vf3(uint32_t a2); uint64_t vf5(); void sub_141209e60(struct s_1400016d0_33 *a2); void sub_1442193b0(struct s_1400016d0_33 *a2, void *a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7840) == 432, "");
struct s_141209640_35 {
    uint8_t _pad_0x0[1380];
    uint32_t f0x564_32;
    uint8_t _pad_0x568[16];
    uint64_t f0x578_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141209640_35) == 1408, "");
#define s_141209e20_0 class_1465b7840
#define s_141209e40_0 class_1465b7840
#define s_141209e60_0 class_1465b7840

struct class_1465b7840;
struct s_1400016d0_33;

uint64_t sub_141209df0(uint32_t a1);

#ifdef __cplusplus
}
#endif
