#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140076200_1 s_14002cd70_0
#define s_140076200_32 s_140001550_32

#define FD_SLOTS_class_1466228f0 \
    fn_t vf0_deleting_dtor;
struct class_1466228f0_vtbl { FD_SLOTS_class_1466228f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466228f0_vtbl) == 8, "");
#define FD_FIELDS_class_1466228f0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[3]; \
            uint16_t f0x14_16; \
            uint16_t f0x16_16; \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint16_t f0x24_16; \
            uint8_t _pad_0x26[2]; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64; \
            uint64_t f0x58_64; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[8]; \
            uint32_t f0x6c_32; \
            uint64_t f0x70_64;  \
            uint16_t f0x78_16; \
            uint16_t f0x7a_16; \
            uint8_t _pad_0x7c[4]; \
            uint64_t f0x80_64; \
            uint64_t f0x88_64; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[8]; \
            uint32_t f0x9c_32; \
            uint64_t f0xa0_64;  \
            uint16_t f0xa8_16; \
            uint16_t f0xaa_16; \
            uint8_t _pad_0xac[4]; \
            uint64_t f0xb0_64; \
            uint64_t f0xb8_64; \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[8]; \
            uint32_t f0xcc_32; \
            uint64_t f0xd0_64;  \
            uint64_t f0xd8_64;  \
            uint16_t f0xe0_16; \
            uint16_t f0xe2_16; \
            uint8_t _pad_0xe4[4]; \
            uint64_t f0xe8_64; \
            uint64_t f0xf0_64; \
            uint32_t f0xf8_32; \
            uint8_t _pad_0xfc[8]; \
            uint32_t f0x104_32; \
            uint64_t f0x108_64;  \
            uint16_t f0x110_16; \
            uint16_t f0x112_16; \
            uint8_t _pad_0x114[4]; \
            uint64_t f0x118_64; \
            uint64_t f0x120_64; \
            uint32_t f0x128_32; \
            uint8_t _pad_0x12c[8]; \
            uint32_t f0x134_32; \
            uint64_t f0x138_64;  \
            uint32_t f0x140_32; \
            uint8_t _pad_0x144[4]; \
            uint64_t f0x148_64; \
            uint64_t f0x150_64; \
            uint8_t _pad_0x158[8]; \
            uint64_t f0x160_64; \
            uint8_t _pad_0x168[81944]; \
            uint32_t f0x14180_32; \
            uint16_t f0x14184_16; \
            uint16_t f0x14186_16; \
            uint64_t f0x14188_64; \
            uint16_t f0x14190_16; \
            uint8_t _pad_0x14192[6]; \
            uint32_t f0x14198_32; \
            uint16_t f0x1419c_16; \
            uint8_t _pad_0x1419e[10]; \
            uint64_t f0x141a8_64;  \
            uint64_t f0x141b0_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint8_t _pad1_0x12[2]; \
            uint64_t f0x14_64; \
            uint8_t _pad1_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint8_t _pad1_0x28[8]; \
            uint64_t f0x30_64;  \
            uint8_t _pad1_0x38[64]; \
            uint32_t f0x78_32; \
            uint8_t _pad1_0x7c[44]; \
            uint32_t f0xa8_32; \
            uint8_t _pad1_0xac[52]; \
            uint32_t f0xe0_32; \
            uint8_t _pad1_0xe4[44]; \
            uint32_t f0x110_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad2_0x14[16]; \
            uint32_t f0x24_32; \
        }; \
    };
struct class_1466228f0 { union { struct class_1466228f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466228f0 
#ifdef __cplusplus
int32_t sub_1451c3780(); int8_t sub_1451c3730(struct s_14002cd70_0 *a2); struct class_1466228f0 * ctor(); struct class_1466228f0 * deleting_dtor(uint32_t a2); uint64_t sub_140076200(struct s_14002cd70_0 *a2); uint64_t sub_140236790(struct s_14002cd70_0 *a2); uint64_t sub_141363310(struct s_14002cd70_0 *a2); uint64_t sub_1420f2150(struct s_14002cd70_0 *a2); uint64_t sub_144444b60(struct s_14002cd70_0 *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6); uint64_t sub_1450a04e0(struct s_14002cd70_0 *a2, void *a3); uint64_t sub_1450f69d0(struct s_14002cd70_0 *a2, struct s_140003c30_33 *a3, uint8_t a4); uint64_t sub_1454355c0(struct s_14002cd70_0 *a2, uint8_t a3); void dtor(); void sub_1401e3f70(struct s_14002cd70_0 *a2); void sub_140550a00(uint16_t a2); void sub_14072cdf0(); void sub_14098d0c0(struct s_14002cd70_0 *a2); void sub_140a858e0(void *a2, struct s_14002cd70_0 *a3, uint8_t a4); void sub_140ae8490(struct s_14002cd70_0 *a2); void sub_140fa2c50(); void sub_141298720(struct s_14002cd70_0 *a2, uint64_t a3); void sub_141db2db0(struct s_14007c4d0_32 *a2); void sub_141db2db0(struct s_14007c4d0_32 *a2, uint64_t x1); void sub_1420f2a80(struct s_141363310_32 *a2); void sub_1444562e0(); void sub_1452feb00(struct s_140003340_34 *a2); void sub_145baa700(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466228f0) == 82360, "");
struct s_140076200_33 {
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[4];
    uint64_t f0x148_64;
    uint8_t _pad_0x150[4660];
    uint8_t f0x1384_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140076200_33) == 4997, "");
struct s_140076200_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4964];
    uint8_t f0x1384_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140076200_34) == 4997, "");
struct s_140076200_35 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140076200_35) == 320, "");
struct s_140076200_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140076200_36) == 32, "");

struct class_1466228f0;
struct s_14002cd70_0;


#ifdef __cplusplus
}
#endif
