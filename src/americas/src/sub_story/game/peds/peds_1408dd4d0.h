#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#define s_1408dd740_33 s_1400016d0_33
#define s_1408dd6c0_0 s_1403222f0_0
#define s_1408dd4d0_32 s_14014e5e0_33
#define s_1408dd4d0_34 s_140001440_34
#define s_1408dd4d0_35 s_1400019e0_34
#define s_1408dd670_0 s_1405369d0_33
#define s_1408dd740_32 s_14050f120_0
#define s_1408ddda0_0 s_1408ddbd0_0
#define s_1408de0d0_0 s_1408ddbd0_0
#define s_1408dde10_0 s_1400f8e20_33
#define s_1408ddec0_0 s_1408dde30_0
#define s_14036a3b0_0 s_1403222f0_0

#define FD_SLOTS_class_1461d74c0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12__purecall;
struct class_1461d74c0_vtbl { FD_SLOTS_class_1461d74c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d74c0_vtbl) == 104, "");
#define FD_SLOTS_class_14631e160 FD_SLOTS_class_14631ec50
struct class_14631e160_vtbl { FD_SLOTS_class_14631e160 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631e160_vtbl) == 40, "");
#define FD_FIELDS_class_1461d74c0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint64_t f0xc_64; \
            uint8_t f0x14_8; \
            uint8_t f0x15_8; \
            uint8_t f0x16_8; \
            uint8_t f0x17_8; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[27]; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint16_t f0x14_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[12]; \
            uint32_t f0x14_32; \
        }; \
    };
struct class_1461d74c0 { union { struct class_1461d74c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d74c0 
#ifdef __cplusplus
struct class_1461d74c0 * ctor_2(); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d74c0) == 64, "");
#define FD_FIELDS_class_14631e160 FD_FIELDS_class_14631ec50 \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_14631e160 { union { struct class_14631e160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631e160 
#ifdef __cplusplus
struct class_14631e160 * ctor(); void vf1(); void vf3(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631e160) == 24, "");
struct s_1408dd4d0_33 {
    uint8_t _pad_0x0[412];
    uint32_t f0x19c_32;
    uint8_t _pad_0x1a0[84];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[180];
    uint8_t f0x2ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dd4d0_33) == 685, "");
struct s_1408dd6a0_0 {
    uint8_t _pad_0x0[687];
    uint8_t f0x2af_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dd6a0_0) == 688, "");
struct s_1408dd740_0 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[120];
    uint32_t f0x228_32;
    uint32_t f0x22c_32;
    uint8_t _pad_0x230[125];
    uint8_t f0x2ad_8;
    uint8_t _pad_0x2ae[1];
    uint8_t f0x2af_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dd740_0) == 688, "");
struct s_1408dd7e0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[6];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[7];
            uint8_t f0x47_8;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[20];
            uint8_t f0x64_8;
            uint8_t f0x65_8;
            uint8_t _pad_0x66[2];
            uint64_t f0x68_64;
            uint8_t _pad_0x70[7];
            uint8_t f0x77_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dd7e0_0) == 120, "");
struct s_1408dd7e0_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[5];
    uint8_t f0xf_8;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[2];
    uint8_t f0x1e_8;
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dd7e0_32) == 32, "");
struct s_1408ddbd0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[2];
    uint16_t f0x42_16;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[2];
    uint16_t f0x52_16;
    uint8_t _pad_0x54[52];
    uint64_t f0x88_64;
    uint16_t f0x90_16;
    uint16_t f0x92_16;
    uint8_t _pad_0x94[260];
    uint16_t f0x198_16;
    uint8_t _pad_0x19a[2];
    uint64_t f0x19c_64;
    uint8_t _pad_0x1a4[4];
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[16];
    uint64_t f0x1c8_64;
    uint64_t f0x1d0_64;
    uint64_t f0x1d8_64;
    uint8_t _pad_0x1e0[4];
    uint8_t f0x1e4_8;
    uint8_t _pad_0x1e5[39];
    uint32_t f0x20c_32;
    uint8_t _pad_0x210[4];
    uint32_t f0x214_32;
    uint32_t f0x218_32;
    uint8_t _pad_0x21c[8];
    uint32_t f0x224_32;
    uint8_t _pad_0x228[12];
    uint32_t f0x234_32;
    uint8_t _pad_0x238[20];
    uint64_t f0x24c_64;
    uint64_t f0x254_64;
    uint8_t _pad_0x25c[32];
    uint64_t f0x27c_64;
    uint32_t f0x284_32;
    uint8_t _pad_0x288[32];
    uint32_t f0x2a8_32;
    uint8_t f0x2ac_8;
    uint8_t _pad_0x2ad[1];
    uint8_t f0x2ae_8;
    uint8_t f0x2af_8;
    uint8_t f0x2b0_8;
    uint8_t _pad_0x2b1[7];
    uint64_t f0x2b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ddbd0_0) == 704, "");
struct s_1408dde30_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[2];
            uint16_t f0x1a_16;
            uint8_t _pad_0x1c[12];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[20];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[20];
            uint32_t f0x60_32;
            uint8_t f0x64_8;
            uint8_t f0x65_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dde30_0) == 102, "");
struct s_1408de2b0_32 {
    uint8_t _pad_0x0[5120];
    uint64_t f0x1400_64;
    uint64_t f0x1408_64;
    uint64_t f0x1410_64;
    uint64_t f0x1418_64;
    uint16_t f0x1420_16;
    uint8_t _pad_0x1422[38];
    uint8_t f0x1448_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408de2b0_32) == 5193, "");
struct s_1408de2b0_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408de2b0_33) == 36, "");
#define s_1408ddbd0_32 class_1461d74c0
#define s_1408de030_0 class_1461d74c0
#define s_1408dd4d0_0 class_14631d910
#define s_1408dda90_0 class_14631d910
#define s_1408dda90_32 class_146628a10
#define s_1408ddbd0_33 class_146628a10
#define s_1408ddf40_32 class_146628a10

struct class_1461d74c0;
struct class_146307620;
struct s_1403222f0_0;
#define s_1408dd4d0_0 class_14631d910
struct class_14631d910;
struct s_1405369d0_33;
struct s_1408dd6a0_0;
struct s_1403222f0_0;
struct s_1408dd740_0;
struct s_1408dd7e0_0;
#define s_1408dda90_0 class_14631d910
struct class_14631d910;
struct s_1408ddbd0_0;
struct s_1408ddbd0_0;
struct s_1400f8e20_33;
struct s_1408dde30_0;
struct s_1408dde30_0;
#define s_1408de030_0 class_1461d74c0
struct class_1461d74c0;
struct s_1408ddbd0_0;

extern const uint8_t g_1461d74c0[];
extern uint8_t g_146dd88f0[];
extern uint32_t g_146dd88f4;
extern uint32_t g_146dd88f8;
extern uint8_t g_146dd8900[];
extern uint32_t g_146dd8904;
extern uint32_t g_146dd8908;
extern uint64_t g_147bc85c8;
extern uint8_t g_147bd0b68[];
extern uint8_t g_147bd0b74;
extern uint64_t g_149099ad0;
extern uint64_t g_1499fc8f0;
extern uint32_t g_14ab778b0;

void sub_1408dd4d0(struct s_1408dd4d0_0 *a1);
void sub_1408dd670(struct s_1408dd670_0 *a1, uint64_t a2, uint32_t a3);
void sub_1408dd6a0(struct s_1408dd6a0_0 *a1, uint64_t a2, uint64_t a3);
int8_t sub_1408dd6c0(struct s_1408dd6c0_0 *a1);
void sub_1408dd740(struct s_1408dd740_0 *a1);
void sub_1408dd7e0(struct s_1408dd7e0_0 *a1, struct s_14036a3b0_0 *a2, uint32_t a3);
void sub_1408dda90(struct s_1408dda90_0 *a1, uint32_t a2);
void sub_1408ddbd0(struct s_1408ddbd0_0 *a1);
uint64_t sub_1408ddd90(struct class_146307620 *a1);
void sub_1408ddda0(struct s_1408ddda0_0 *a1);
void sub_1408dde10(struct s_1408dde10_0 *a1, uint32_t a2);
void sub_1408dde30(struct s_1408dde30_0 *a1);
void sub_1408ddec0(struct s_1408ddec0_0 *a1);
struct class_1461d74c0 *sub_1408ddf40(struct class_1461d74c0 *a1, uint32_t a2);
int32_t sub_1408de030(struct s_1408de030_0 *a1);
void sub_1408de0d0(struct s_1408de0d0_0 *a1);
uint64_t sub_1408de2b0(void *a1);

#ifdef __cplusplus
}
#endif
