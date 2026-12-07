#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#define s_14015aae0_33 s_140151770_33
#define s_14015ab20_33 s_140151770_33
#define s_14015b240_33 s_140151770_33
#define s_14015aa60_0 s_1401516f0_0
#define s_14015aae0_34 s_14001b020_1
#define s_14015ab20_34 s_14001b020_1
#define s_14015ab60_0 s_140151590_0
#define s_14015ace0_0 s_140151590_0
#define s_14015ace0_2 s_140086d80_34
#define s_14015ae60_0 s_140151590_0
#define s_14015b000_0 s_1401516f0_0
#define s_14015b050_34 s_1400065c0_32
#define s_14015b050_35 s_14001b020_1
#define s_14015b240_34 s_14001b020_1
#define s_14015b280_0 s_140151590_0
#define s_14015b370_0 s_1401516f0_0
#define s_14015b3c0_34 s_1400065c0_32
#define s_14015b3c0_35 s_14001b020_1
#define s_14015b5a0_32 s_140003fc0_36
#define s_14015b670_0 s_140151590_0
#define s_14015b800_32 s_1400019e0_34

#define FD_SLOTS_class_1461f7b20 FD_SLOTS_class_14671a150
struct class_1461f7b20_vtbl { FD_SLOTS_class_1461f7b20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f7b20_vtbl) == 128, "");
#define FD_SLOTS_class_1465a42f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465a42f0_vtbl { FD_SLOTS_class_1465a42f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a42f0_vtbl) == 32, "");
#define FD_SLOTS_class_1465a8b50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465a8b50_vtbl { FD_SLOTS_class_1465a8b50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a8b50_vtbl) == 32, "");
#define FD_FIELDS_class_1461f7b20 FD_FIELDS_class_14671a150
struct class_1461f7b20 { union { struct class_1461f7b20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f7b20 
#ifdef __cplusplus
struct class_1461f7b20 * ctor(); struct class_1461f7b20 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f7b20) == 88, "");
#define FD_FIELDS_class_1465a42f0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[48]; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[91]; \
            uint64_t f0xaf_64; \
            uint32_t f0xb7_32; \
            uint8_t f0xbb_8; \
            uint8_t _pad_0xbc[2]; \
            uint8_t f0xbe_8; \
            uint8_t _pad_0xbf[7]; \
            uint8_t f0xc6_8; \
            uint16_t f0xc7_16; \
            uint8_t f0xc9_8; \
            uint32_t f0xca_32; \
            uint16_t f0xce_16; \
            uint8_t f0xd0_8; \
            uint8_t f0xd1_8; \
            uint8_t f0xd2_8; \
            uint8_t _pad_0xd3[177]; \
            uint32_t f0x184_32; \
            uint8_t _pad_0x188[8]; \
            uint32_t f0x190_32; \
            uint8_t _pad_0x194[44]; \
            uint32_t f0x1c0_32; \
            uint32_t f0x1c4_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[176]; \
            uint8_t f0xb8_8; \
            uint8_t _pad1_0xb9[1]; \
            uint8_t f0xba_8; \
            uint8_t _pad1_0xbb[3]; \
            uint64_t f0xbe_64; \
            uint8_t _pad1_0xc6[5]; \
            uint8_t f0xcb_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[178]; \
            uint32_t f0xba_32; \
        }; \
    };
struct class_1465a42f0 { union { struct class_1465a42f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a42f0 
#ifdef __cplusplus
struct class_1465a42f0 * ctor(uint64_t a2); struct class_1465a42f0 * vf0(uint32_t a2); uint64_t vf1(); uint64_t vf2(); void sub_1420ae5e0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a42f0) == 456, "");
#define FD_FIELDS_class_1465a8b50 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint8_t _pad_0x20[8]; \
            uint64_t f0x28_64; \
            uint64_t f0x30_64; \
            uint64_t f0x38_64;  \
            uint8_t _pad_0x40[16]; \
            uint64_t f0x50_64;  \
            uint8_t _pad_0x58[48]; \
            uint64_t f0x88_64; \
            uint8_t _pad_0x90[72]; \
            uint32_t f0xd8_32; \
            uint8_t _pad_0xdc[24]; \
            uint32_t f0xf4_32; \
            uint16_t f0xf8_16; \
            uint8_t _pad_0xfa[2]; \
            uint64_t f0xfc_64; \
            uint8_t _pad_0x104[4]; \
            uint8_t f0x108_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
            uint8_t _pad1_0x18[233]; \
            uint64_t f0x101_64; \
        }; \
    };
struct class_1465a8b50 { union { struct class_1465a8b50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a8b50 
#ifdef __cplusplus
int32_t sub_140a0e500(); struct class_1465a8b50 * ctor(); struct class_1465a8b50 * vf0(uint32_t a2); uint64_t sub_1441176f0(); uint64_t vf1(); uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a8b50) == 265, "");
struct s_14015aae0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015aae0_0) == 16, "");
struct s_14015aae0_32 {
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015aae0_32) == 480, "");
struct s_14015ab20_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015ab20_0) == 16, "");
struct s_14015ab20_32 {
    uint8_t _pad_0x0[744];
    uint64_t f0x2e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015ab20_32) == 752, "");
struct s_14015ae60_2 {
    uint8_t _pad_0x0[209];
    uint8_t f0xd1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015ae60_2) == 210, "");
struct s_14015b050_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015b050_0) == 16, "");
struct s_14015b050_32 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015b050_32) == 304, "");
struct s_14015b050_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015b050_33) == 24, "");
struct s_14015b110_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015b110_32) == 29, "");
struct s_14015b240_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015b240_0) == 16, "");
struct s_14015b240_32 {
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015b240_32) == 712, "");
struct s_14015b3c0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015b3c0_0) == 16, "");
struct s_14015b3c0_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015b3c0_32) == 88, "");
struct s_14015b3c0_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015b3c0_33) == 24, "");
struct s_14015b470_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015b470_32) == 24, "");
struct s_14015b5a0_0 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015b5a0_0) == 160, "");
struct s_14015b7f0_0 {
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[792];
    uint64_t f0x450_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015b7f0_0) == 1112, "");
#define s_14015b560_0 class_1461f7b20
#define s_14015b370_1 class_14650f3a0
#define s_14015b000_1 class_1465a42f0
#define s_14015aa60_1 class_1465a8b50
#define s_14015ab60_32 class_146628a10
#define s_14015ace0_32 class_146628a10
#define s_14015ae60_32 class_146628a10
#define s_14015b280_32 class_146628a10
#define s_14015b670_32 class_146628a10

struct class_14650f3a0;
struct class_1465a42f0;
struct class_1465a8b50;
struct s_1401516f0_0;
#define s_14015aa60_1 class_1465a8b50
struct class_1465a8b50;
struct s_14015aae0_0;
struct s_14015ab20_0;
struct s_140151590_0;
struct s_140151590_0;
struct s_140086d80_34;
struct s_140151590_0;
struct s_14015ae60_2;
struct s_1401516f0_0;
#define s_14015b000_1 class_1465a42f0
struct class_1465a42f0;
struct s_14015b050_0;
struct s_14015b240_0;
struct s_140151590_0;
struct s_1401516f0_0;
#define s_14015b370_1 class_14650f3a0
struct class_14650f3a0;
struct s_14015b3c0_0;
#define s_14015b560_0 class_1461f7b20
struct class_1461f7b20;
struct s_14015b5a0_0;
struct s_140151590_0;
struct s_14015b7f0_0;
#define s_142059ab0_0 class_14650f3a0
struct class_14650f3a0;

extern uint64_t g_1499aaf08;
extern uint64_t g_1499aafc0;
extern uint64_t g_1499ab378;
extern uint8_t g_1499ab398[];
extern uint32_t g_1499ab780;

uint64_t sub_14015aa60(struct s_14015aa60_0 *a1, struct s_14015aa60_1 *a2);
void sub_14015aae0(struct s_14015aae0_0 *a1, uint64_t a2);
void sub_14015ab20(struct s_14015ab20_0 *a1, uint64_t a2);
uint64_t sub_14015ab60(struct s_14015ab60_0 *a1, uint32_t a2, uint64_t a3);
uint64_t sub_14015ace0(struct s_14015ace0_0 *a1, uint32_t a2, struct s_14015ace0_2 *a3);
uint64_t sub_14015ae60(struct s_14015ae60_0 *a1, uint32_t a2, struct s_14015ae60_2 *a3);
void sub_14015aff0(uint8_t a1);
uint64_t sub_14015aff6(void);
uint64_t sub_14015b000(struct s_14015b000_0 *a1, struct s_14015b000_1 *a2);
void sub_14015b050(struct s_14015b050_0 *a1, uint64_t a2);
void sub_14015b240(struct s_14015b240_0 *a1, uint64_t a2);
uint64_t sub_14015b280(struct s_14015b280_0 *a1, uint32_t a2, struct s_142059ab0_0 *a3);
void sub_14015b370(struct s_14015b370_0 *a1, struct s_14015b370_1 *a2);
void sub_14015b3c0(struct s_14015b3c0_0 *a1, uint64_t a2);
uint64_t sub_14015b560(struct s_14015b560_0 *a1);
void sub_14015b5a0(struct s_14015b5a0_0 *a1);
uint64_t sub_14015b670(struct s_14015b670_0 *a1, uint32_t a2, void *a3);
void sub_14015b7f0(struct s_14015b7f0_0 *a1);
uint64_t sub_14015b800(void *a1);

#ifdef __cplusplus
}
#endif
