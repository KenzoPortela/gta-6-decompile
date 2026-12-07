#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144616c20.h"
#define s_144218a60_32 s_1400f3720_50
#define s_144218f20_32 s_140001440_32
#define s_144218f20_33 s_140007de0_32

#define FD_SLOTS_class_1465bc970 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30;
struct class_1465bc970_vtbl { FD_SLOTS_class_1465bc970 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bc970_vtbl) == 248, "");
#define FD_SLOTS_class_1465b74e0 FD_SLOTS_class_1465bc970 \
    fn_t vf31__purecall;
struct class_1465b74e0_vtbl { FD_SLOTS_class_1465b74e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b74e0_vtbl) == 256, "");
#define FD_SLOTS_class_1465b75e0 FD_SLOTS_class_1465b74e0
struct class_1465b75e0_vtbl { FD_SLOTS_class_1465b75e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b75e0_vtbl) == 256, "");
#define FD_SLOTS_class_146648d10 FD_SLOTS_class_146641950
struct class_146648d10_vtbl { FD_SLOTS_class_146648d10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648d10_vtbl) == 24, "");
#define FD_FIELDS_class_1465bc970 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_146648d10 *f0x8_p; }; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[24]; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            uint8_t _pad_0x44[4]; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            uint8_t _pad_0x4c[4]; \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[7]; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint8_t f0x60_8; \
            uint8_t _pad_0x61[3]; \
            union { uint32_t f0x64_32; float f0x64_f32; }; \
            union { uint32_t f0x68_32; float f0x68_f32; }; \
            uint8_t _pad_0x6c[8]; \
            union { uint32_t f0x74_32; float f0x74_f32; }; \
            uint8_t _pad_0x78[8]; \
            uint64_t f0x80_64; \
            uint64_t f0x88_64;  \
            uint64_t f0x90_64; \
            uint64_t f0x98_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[64]; \
            uint64_t f0x48_64; \
            uint8_t _pad1_0x50[8]; \
            uint64_t f0x58_64; \
        }; \
    };
struct class_1465bc970 { union { struct class_1465bc970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bc970 
#ifdef __cplusplus
float vf5(uint64_t a2, uint8_t a3); struct class_1465bc970 * ctor(struct class_146648d10 *a2); struct class_1465bc970 * vf0(uint32_t a2); void ctor_2(); void sub_144218a80(uint128_t a2); void sub_144218c50(); void sub_144218cd0(); void vf1(); void vf9(uint128_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bc970) == 160, "");
#define FD_FIELDS_class_1465b74e0 FD_FIELDS_class_1465bc970
struct class_1465b74e0 { union { struct class_1465b74e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b74e0 
#ifdef __cplusplus
int8_t vf25(); struct class_1465b74e0 * ctor(struct class_146648d10 *a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b74e0) == 160, "");
#define FD_FIELDS_class_1465b75e0 FD_FIELDS_class_1465b74e0
struct class_1465b75e0 { union { struct class_1465b75e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b75e0 
#ifdef __cplusplus
struct class_1465b75e0 * ctor(struct class_146648d10 *a2); struct class_1465b75e0 * vf0(uint32_t a2); uint64_t vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b75e0) == 160, "");
#define FD_FIELDS_class_146648d10 FD_FIELDS_class_146641950
struct class_146648d10 { union { struct class_146648d10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648d10 
#ifdef __cplusplus
struct class_1465b75e0 * vf1(); struct class_146648d10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648d10) == 104, "");
#define s_144218a80_0 class_1465bc970
#define s_144218ac0_0 class_1465bc970
#define s_144218c50_0 class_1465bc970
#define s_144218cd0_0 class_1465bc970
#define s_144218ce0_32 class_146628a10
#define s_144218e50_32 class_146628a10
#define s_1442187c0_1 class_146648d10
#define s_144218860_1 class_146648d10
#define s_144218ac0_32 class_146648d10

struct class_1465b74e0;
struct class_1465b75e0;
struct class_1465bc970;
struct class_146648d10;

extern const uint8_t g_1465b74e0[];
extern const uint8_t g_1465b75e0[];
extern const uint8_t g_1465bc970[];

__regs_t sub_144218ac0(struct class_1465b74e0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
