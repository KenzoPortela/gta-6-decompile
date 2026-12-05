#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14011c5a0_33 s_14003bf10_33

#define FD_SLOTS_class_1462f8a40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1462f8a40_vtbl { FD_SLOTS_class_1462f8a40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f8a40_vtbl) == 40, "");
#define FD_FIELDS_class_1462f8a40 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[24]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
            uint64_t f0x28_64;  \
            union { uint64_t f0x30_64; struct class_1461f68d0 *f0x30_p; }; \
            union { uint64_t f0x38_64; struct class_1462f89e0 *f0x38_p; }; \
            union { uint64_t f0x40_64; struct class_1462f8a10 *f0x40_p; }; \
            union { uint64_t f0x48_64; struct class_1462f89b0 *f0x48_p; }; \
            uint64_t f0x50_64;  \
            uint8_t _pad_0x58[112]; \
            uint8_t f0xc8_8; \
            uint8_t _pad_0xc9[3]; \
            uint32_t f0xcc_32; \
            uint8_t f0xd0_8; \
            uint8_t _pad_0xd1[3]; \
            uint32_t f0xd4_32; \
            uint8_t f0xd8_8; \
            uint8_t _pad_0xd9[1]; \
            uint8_t f0xda_8; \
            uint8_t _pad_0xdb[1]; \
            uint32_t f0xdc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[208]; \
            uint16_t f0xd8_16; \
        }; \
    };
struct class_1462f8a40 { union { struct class_1462f8a40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f8a40 
#ifdef __cplusplus
int32_t sub_1405482d0(uint32_t a2); int8_t sub_1407ddd00(uint32_t a2); int8_t sub_142854fe0(struct s_1400016d0_33 *a2); struct class_1462f8a40 * ctor(struct s_14011c5a0_0 *a2, uint64_t a3); struct class_1462f8a40 * vf0(uint32_t a2); void sub_140578e40(); void sub_1413affa0(); void sub_1413b01b0(); void sub_1413b0250(); void sub_1413b0300(); void sub_1413b03d0(); void sub_141fafe50();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f8a40) == 224, "");
struct s_14011c5a0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[12];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[8];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[12];
            uint64_t f0x68_64;
            uint8_t _pad_0x70[16];
            union { uint32_t f0x80_32; float f0x80_f32; };
            uint8_t _pad_0x84[20];
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[1];
            uint8_t f0xa5_8;
            uint8_t _pad_0xa6[26];
            uint8_t f0xc0_8;
            uint8_t _pad_0xc1[3];
            uint32_t f0xc4_32;
            uint8_t f0xc8_8;
            uint8_t f0xc9_8;
            uint8_t f0xca_8;
            uint8_t _pad_0xcb[29];
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[24];
            uint32_t f0x104_32;
            uint64_t f0x108_64;
            uint8_t _pad_0x110[4];
            uint8_t f0x114_8;
            uint8_t f0x115_8;
            uint8_t _pad_0x116[2];
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[4];
            uint32_t f0x120_32;
            uint8_t _pad_0x124[4];
            uint64_t f0x128_64;
            uint64_t f0x130_64;
            uint16_t f0x138_16;
            uint8_t _pad_0x13a[30];
            uint64_t f0x158_64;
            uint32_t f0x160_32;
            uint32_t f0x164_32;
            uint32_t f0x168_32;
            uint8_t _pad_0x16c[20];
            uint64_t f0x180_64;
            uint8_t f0x188_8;
            uint8_t _pad_0x189[7];
            uint32_t f0x190_32;
            uint32_t f0x194_32;
            uint64_t f0x198_64;
            uint8_t f0x1a0_8;
            uint8_t f0x1a1_8;
            uint8_t f0x1a2_8;
            uint8_t f0x1a3_8;
            uint8_t f0x1a4_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[108];
            uint8_t f0x6c_8;
            uint8_t _pad1_0x6d[171];
            uint64_t f0x118_64;
            uint64_t f0x120_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011c5a0_0) == 421, "");
#define s_14011c5a0_32 class_1462f8a40
#define s_14011c5a0_34 class_146628a10

struct s_14011c5a0_0;

extern uint64_t g_14a9ec8f0;

void *sub_14011c5a0(struct s_14011c5a0_0 *a1);

#ifdef __cplusplus
}
#endif
