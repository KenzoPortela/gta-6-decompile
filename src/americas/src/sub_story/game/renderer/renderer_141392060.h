#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/peds/peds_1442d3320.h"
#define s_141392060_1 s_1404e9720_34
#define s_141392430_0 s_14067fcb0_0
#define s_141392060_32 s_140001550_32
#define s_141392060_33 s_140003a10_33
#define s_141392060_34 s_140003fc0_33
#define s_141392550_32 s_140014c20_0

#define FD_SLOTS_class_1464770c0 FD_SLOTS_class_14647ba30
struct class_1464770c0_vtbl { FD_SLOTS_class_1464770c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464770c0_vtbl) == 88, "");
#define FD_SLOTS_class_146477500 FD_SLOTS_class_1465d1520
struct class_146477500_vtbl { FD_SLOTS_class_146477500 } __attribute__((packed));
_Static_assert(sizeof(struct class_146477500_vtbl) == 72, "");
#define FD_SLOTS_class_146477550 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146477550_vtbl { FD_SLOTS_class_146477550 } __attribute__((packed));
_Static_assert(sizeof(struct class_146477550_vtbl) == 72, "");
#define FD_SLOTS_class_1466d3da0 FD_SLOTS_class_14647ba30
struct class_1466d3da0_vtbl { FD_SLOTS_class_1466d3da0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d3da0_vtbl) == 88, "");
#define FD_FIELDS_class_1464770c0 FD_FIELDS_class_14647ba30 \
    uint8_t _pad_0x18[48]; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[44]; \
    uint32_t f0x78_32; \
    uint32_t f0x7c_32; \
    uint64_t f0x80_64;  \
    uint32_t f0x88_32; \
    uint32_t f0x8c_32; \
    uint8_t _pad_0x90[8]; \
    uint8_t f0x98_8; \
    uint8_t _pad_0x99[15]; \
    uint8_t f0xa8_8; \
    uint8_t _pad_0xa9[7]; \
    uint8_t f0xb0_8; \
    uint8_t _pad_0xb1[15]; \
    uint32_t f0xc0_32; \
    uint32_t f0xc4_32; \
    uint32_t f0xc8_32; \
    uint8_t _pad_0xcc[4]; \
    uint64_t f0xd0_64;  \
    uint32_t f0xd8_32; \
    uint32_t f0xdc_32; \
    uint32_t f0xe0_32; \
    uint32_t f0xe4_32; \
    uint32_t f0xe8_32; \
    union { uint32_t f0xec_32; float f0xec_f32; }; \
    uint32_t f0xf0_32; \
    uint8_t f0xf4_8;
struct class_1464770c0 { union { struct class_1464770c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464770c0 
#ifdef __cplusplus
int32_t vf4(); int32_t vf6(); int8_t vf5(); struct class_1464770c0 * ctor(uint64_t a2, void *a3, uint32_t a4); struct class_1464770c0 * vf3(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464770c0) == 245, "");
#define FD_FIELDS_class_146477500 FD_FIELDS_class_1465d1520 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_146477500 { union { struct class_146477500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146477500 
#ifdef __cplusplus
struct class_146477500 * ctor(); struct class_1466d3da0 * vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146477500) == 40, "");
#define FD_FIELDS_class_146477550 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint16_t f0x18_16; \
    uint8_t _pad_0x1a[18]; \
    uint16_t f0x2c_16; \
    uint8_t _pad_0x2e[2]; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64; \
    uint32_t f0x40_32; \
    uint64_t f0x44_64; \
    uint8_t f0x4c_8; \
    uint8_t _pad_0x4d[3]; \
    uint64_t f0x50_64; \
    uint8_t f0x58_8; \
    uint8_t _pad_0x59[23];
struct class_146477550 { union { struct class_146477550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146477550 
#ifdef __cplusplus
struct class_1464770c0 * vf1(uint64_t a2); struct class_146477550 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146477550) == 112, "");
#define FD_FIELDS_class_1466d3da0 FD_FIELDS_class_14647ba30 \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;  \
    uint8_t f0x28_8;
struct class_1466d3da0 { union { struct class_1466d3da0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d3da0 
#ifdef __cplusplus
struct class_1466d3da0 * ctor(uint64_t a2, void *a3); struct class_1466d3da0 * vf3(uint32_t a2); uint64_t vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d3da0) == 41, "");
struct s_141392060_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t f0x2a_8;
    uint8_t f0x2b_8;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141392060_2) == 64, "");
struct s_141392500_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[47];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t f0x38_8;
            uint8_t _pad_0x39[23];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
            uint16_t f0x38_16;
            uint8_t _pad1_0x3a[22];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141392500_0) == 108, "");

struct class_146409f00;
struct class_146477500;
struct class_1466d3da0;
struct s_1404e9720_34;
struct s_141392060_2;
struct s_14067fcb0_0;
struct s_141392500_0;

extern const uint8_t g_146409f00[];
extern const uint8_t g_14640a330[];
extern const uint8_t g_146477500[];
extern const uint8_t g_1466d3da0[];
extern uint64_t g_147ed0c78;
extern uint16_t g_147ed0c80;
extern uint32_t g_149e449ac;
extern uint32_t g_149e449bc;
extern uint8_t g_14a95501c;

struct s_141392430_0 *sub_141392430(struct s_141392430_0 *a1);
uint128_t sub_141392460(uint128_t a1);
struct s_141392500_0 *sub_141392500(struct s_141392500_0 *a1);
uint64_t sub_141392550(uint32_t a1);

#ifdef __cplusplus
}
#endif
