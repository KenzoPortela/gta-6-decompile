#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140298e70.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#define s_1404b0740_33 s_1401ef860_0
#define s_1404b0740_0 s_140385c50_32
#define s_1404b0340_1 s_140094bc0_1
#define s_1404b04a0_35 s_1404b04a0_34
#define s_1404b08a0_37 s_1404b04a0_34
#define s_1404b0740_32 s_14021d280_32
#define s_1404b07d0_0 s_1400155c0_1
#define s_1404b08a0_32 s_140001550_32
#define s_1404b08a0_33 s_140003a10_33
#define s_1404b08a0_34 s_140003fc0_33
#define s_1404b08a0_36 s_140014c60_34
#define s_140385c50_32 s_1400cf4b0_33
#define s_14436af10_0 s_140385c50_32
#define s_144ffe2e0_0 s_1406947a0_33

#define FD_SLOTS_class_14633bc60 FD_SLOTS_class_14633b830
struct class_14633bc60_vtbl { FD_SLOTS_class_14633bc60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633bc60_vtbl) == 32, "");
#define FD_SLOTS_class_14633c0e0 FD_SLOTS_class_14633bf90
struct class_14633c0e0_vtbl { FD_SLOTS_class_14633c0e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633c0e0_vtbl) == 48, "");
#define FD_SLOTS_class_14633c280 FD_SLOTS_class_146187b70
struct class_14633c280_vtbl { FD_SLOTS_class_14633c280 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633c280_vtbl) == 16, "");
#define FD_SLOTS_class_1465e3e30 FD_SLOTS_class_14667a9f0
struct class_1465e3e30_vtbl { FD_SLOTS_class_1465e3e30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e3e30_vtbl) == 104, "");
#define FD_FIELDS_class_14633bc60 FD_FIELDS_class_14633b830 \
    uint8_t _pad_0x13[5]; \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[12]; \
    uint8_t f0x2c_8; \
    uint8_t _pad_0x2d[15]; \
    uint8_t f0x3c_8; \
    uint8_t _pad_0x3d[15]; \
    uint8_t f0x4c_8; \
    uint8_t _pad_0x4d[15]; \
    uint8_t f0x5c_8;
struct class_14633bc60 { union { struct class_14633bc60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633bc60 
#ifdef __cplusplus
struct class_14633bc60 * ctor(void *a2, struct class_14633c0e0 *a3); struct class_14633bc60 * vf0(uint32_t a2); void vf3(uint8_t a2, uint8_t a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633bc60) == 93, "");
#define FD_FIELDS_class_14633c0e0 FD_FIELDS_class_14633bf90 \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_14633c0e0 { union { struct class_14633c0e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633c0e0 
#ifdef __cplusplus
struct class_14633c0e0 * ctor(); struct class_14633c0e0 * vf3(); uint64_t vf4(struct s_140094bc0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633c0e0) == 24, "");
#define FD_FIELDS_class_14633c280 FD_FIELDS_class_146187b70
struct class_14633c280 { union { struct class_14633c280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633c280 
#ifdef __cplusplus
struct class_14633c280 * ctor(); struct class_14633c280 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_1400189b0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633c280) == 4232, "");
#define FD_FIELDS_class_1465e3e30 FD_FIELDS_class_14667a9f0 \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64;  \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint64_t f0x58_64; \
    uint32_t f0x60_32; \
    uint32_t f0x64_32; \
    uint64_t f0x68_64; \
    uint8_t f0x70_8; \
    uint8_t _pad_0x71[7]; \
    uint64_t f0x78_64;  \
    uint64_t f0x80_64;  \
    uint8_t f0x88_8; \
    uint8_t _pad_0x89[3]; \
    uint32_t f0x8c_32; \
    uint8_t f0x90_8;
struct class_1465e3e30 { union { struct class_1465e3e30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e3e30 
#ifdef __cplusplus
int8_t vf10(); struct class_1465e3e30 * ctor(void *a2, uint32_t a3); struct class_1465e3e30 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e3e30) == 145, "");
struct s_1404b04a0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b04a0_32) == 24, "");
struct s_1404b04a0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[72];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[456];
    uint32_t f0x250_32;
    uint32_t f0x254_32;
    uint8_t _pad_0x258[8];
    uint64_t f0x260_64;
    uint8_t _pad_0x268[552];
    uint64_t f0x490_64;
    uint64_t f0x498_64;
    uint32_t f0x4a0_32;
    uint32_t f0x4a4_32;
    uint8_t _pad_0x4a8[8];
    uint64_t f0x4b0_64;
    uint8_t _pad_0x4b8[168];
    uint32_t f0x560_32;
    uint8_t f0x564_8;
    uint8_t f0x565_8;
    uint8_t _pad_0x566[10];
    uint16_t f0x570_16;
    uint8_t f0x572_8;
    uint8_t _pad_0x573[5];
    uint64_t f0x578_64;
    uint16_t f0x580_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b04a0_34) == 1410, "");
struct s_1404b07d0_32 {
    uint8_t _pad_0x0[1804];
    uint32_t f0x70c_32;
    uint8_t _pad_0x710[1];
    uint8_t f0x711_8;
    uint8_t f0x712_8;
    uint8_t f0x713_8;
    uint8_t f0x714_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b07d0_32) == 1813, "");
struct s_1404b07d0_33 {
    uint8_t _pad_0x0[200];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b07d0_33) == 204, "");
struct s_1404b08a0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b08a0_35) == 16, "");
#define s_1404b04a0_0 class_14633bc60
#define s_1404b0440_2 class_14633c0e0
#define s_1404b04a0_33 class_1465e3e30

struct class_14633bc60;
struct class_14633c0e0;
struct class_1465e3e30;
struct s_140094bc0_1;
struct s_1400cf4b0_33;
struct s_1400155c0_1;
#define s_1420cad50_1 class_1465e3e30
struct class_1465e3e30;
struct s_1400cf4b0_33;
struct s_1406947a0_33;

extern const uint8_t g_14633bc60[];
extern const uint8_t g_1465e3e30[];
extern uint8_t g_147c17d48[];
extern uint8_t g_149aaef18[];

uint64_t sub_1404b03d0(struct s_144ffe2e0_0 *a1, struct class_14633c0e0 *a2);
void sub_1404b04a0(struct class_14633bc60 *a1, uint8_t a2);
void *sub_1404b0710(struct s_14436af10_0 *a1, uint32_t a2, struct s_1420cad50_1 *a3);
void sub_1404b0740(struct s_1404b0740_0 *a1);
struct s_1404b07d0_0 *sub_1404b07d0(struct s_1404b07d0_0 *a1);

#ifdef __cplusplus
}
#endif
