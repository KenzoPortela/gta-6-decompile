#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fa8890_33 s_14001b020_1
#define s_140fa8890_34 s_140fa8830_16
#define s_140fa89c0_0 s_14004cb50_0
#define s_140fa8a10_33 s_14004cba0_33
#define s_140fa8a10_34 s_14001b020_1
#define s_140fa8a60_34 s_1401648f0_34
#define s_140fa8b70_34 s_14016c040_32
#define s_140fa8b70_35 s_14011ca30_32
#define s_140fa8c80_32 s_140001550_32
#define s_140fa8c80_33 s_140003a10_33
#define s_140fa8c80_34 s_140003fc0_33
#define s_140fa8c80_35 s_140003a10_33

#define FD_SLOTS_class_1463778e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463778e0_vtbl { FD_SLOTS_class_1463778e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463778e0_vtbl) == 32, "");
#define FD_FIELDS_class_1463778e0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[9]; \
            uint8_t f0x1a_8; \
            uint8_t _pad_0x1b[7]; \
            uint8_t f0x22_8; \
            uint8_t _pad_0x23[5]; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[1]; \
            uint8_t f0x2a_8; \
            uint8_t _pad_0x2b[253]; \
            uint32_t f0x128_32; \
            uint8_t f0x12c_8; \
            uint8_t _pad_0x12d[3]; \
            uint64_t f0x130_64; \
            uint64_t f0x138_64; \
            uint32_t f0x140_32; \
            uint8_t _pad_0x144[4]; \
            uint64_t f0x148_64; \
            uint32_t f0x150_32; \
            uint8_t _pad_0x154[32]; \
            uint64_t f0x174_64; \
            uint32_t f0x17c_32; \
            uint8_t f0x180_8; \
            uint8_t _pad_0x181[3]; \
            uint64_t f0x184_64; \
            uint16_t f0x18c_16; \
            uint8_t f0x18e_8; \
            uint8_t _pad_0x18f[1]; \
            uint64_t f0x190_64; \
            uint8_t _pad_0x198[128]; \
            uint8_t f0x218_8; \
            uint8_t _pad_0x219[7]; \
            uint64_t f0x220_64;  \
            uint64_t f0x228_64; \
            uint32_t f0x230_32; \
            uint8_t _pad_0x234[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[318]; \
            uint16_t f0x152_16; \
            uint8_t _pad1_0x154[64]; \
            uint32_t f0x194_32; \
            uint8_t _pad1_0x198[152]; \
            uint64_t f0x230_64; \
        }; \
    };
struct class_1463778e0 { union { struct class_1463778e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463778e0 
#ifdef __cplusplus
__regs_t vf1(); __regs_t vf1(uint64_t x1); struct class_1463778e0 * ctor(); struct class_1463778e0 * vf0(uint32_t a2); uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463778e0) == 568, "");
struct s_140fa8a10_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa8a10_0) == 16, "");
struct s_140fa8a10_32 {
    uint8_t _pad_0x0[1304];
    uint64_t f0x518_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa8a10_32) == 1312, "");
struct s_140fa8a60_32 {
    uint8_t _pad_0x0[572];
    uint32_t f0x23c_32;
    uint8_t _pad_0x240[36];
    uint32_t f0x264_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa8a60_32) == 616, "");
struct s_140fa8a60_33 {
    uint8_t _pad_0x0[43];
    uint8_t f0x2b_8;
    uint8_t _pad_0x2c[32];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[11];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa8a60_33) == 96, "");
struct s_140fa8b70_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[8];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[12];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa8b70_0) == 88, "");
struct s_140fa8b70_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa8b70_1) == 160, "");
struct s_140fa8b70_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa8b70_32) == 96, "");
struct s_140fa8b70_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[199];
    uint8_t f0xcb_8;
    uint8_t _pad_0xcc[217];
    uint8_t f0x1a5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa8b70_33) == 422, "");
#define s_140fa89c0_2 class_1463778e0
#define s_140fa8890_32 class_146628a10

struct class_1463778e0;
struct s_14004cb50_0;
#define s_140fa89c0_2 class_1463778e0
struct class_1463778e0;
struct s_140fa8a10_0;
struct s_140fa8b70_0;
struct s_140fa8b70_1;

extern const uint8_t g_1463778e0[];

uint64_t sub_140fa8890(void *a1, uint64_t a2, uint32_t a3, struct class_1463778e0 *a4);
uint64_t sub_140fa89c0(struct s_140fa89c0_0 *a1, uint64_t a2, struct s_140fa89c0_2 *a3);
void sub_140fa8a10(struct s_140fa8a10_0 *a1, uint64_t a2);
void sub_140fa8b70(struct s_140fa8b70_0 *a1, struct s_140fa8b70_1 *a2);

#ifdef __cplusplus
}
#endif
