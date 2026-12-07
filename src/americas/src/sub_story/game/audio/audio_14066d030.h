#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#define s_14066d030_3 s_14006aff0_33
#define s_14066d2e0_32 s_1401ee7c0_32
#define s_14066d2e0_33 s_1400019e0_34
#define s_144fc5850_0 s_140575e70_0

#define FD_SLOTS_class_14633e640 FD_SLOTS_class_1465283f0 \
    fn_t vf5;
struct class_14633e640_vtbl { FD_SLOTS_class_14633e640 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633e640_vtbl) == 48, "");
#define FD_SLOTS_class_1466fe010 \
    fn_t vf0; \
    fn_t vf1__purecall; \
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
    fn_t vf12__purecall; \
    fn_t vf13; \
    fn_t vf14__purecall; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23;
struct class_1466fe010_vtbl { FD_SLOTS_class_1466fe010 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466fe010_vtbl) == 192, "");
#define FD_FIELDS_class_14633e640 FD_FIELDS_class_1465283f0
struct class_14633e640 { union { struct class_14633e640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633e640 
#ifdef __cplusplus
struct class_14633e640 * ctor(struct s_14066d2e0_1 *a2); struct class_14633e640 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633e640) == 172232, "");
#define FD_FIELDS_class_1466fe010 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t _pad_0x10[18]; \
            uint8_t f0x22_8; \
            uint8_t _pad_0x23[5]; \
            uint16_t f0x28_16; \
            uint8_t _pad_0x2a[2]; \
            uint8_t f0x2c_8; \
            uint8_t _pad_0x2d[3]; \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64; \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[7]; \
            uint64_t f0x58_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[36]; \
            uint32_t f0x2c_32; \
        }; \
    };
struct class_1466fe010 { union { struct class_1466fe010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466fe010 
#ifdef __cplusplus
int32_t vf13(); int8_t vf20(); uint128_t vf21(); uint64_t vf2(struct s_14076c8d0_32 *a2, struct s_1404b3460_1 *a3, uint16_t a4, uint32_t a5); uint64_t vf3(struct s_140cb6220_1 *a2); void * sub_140cb5fc0(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466fe010) == 96, "");
struct s_14066d2e0_1 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t _pad_0x22[30];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t f0x62_8;
    uint8_t f0x63_8;
    uint8_t f0x64_8;
    uint8_t f0x65_8;
    uint8_t f0x66_8;
    uint8_t f0x67_8;
    uint8_t f0x68_8;
    uint8_t f0x69_8;
    uint8_t f0x6a_8;
    uint8_t f0x6b_8;
    uint8_t f0x6c_8;
    uint8_t f0x6d_8;
    uint8_t f0x6e_8;
    uint8_t f0x6f_8;
    uint8_t f0x70_8;
    uint8_t _pad_0x71[3];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066d2e0_1) == 120, "");
#define s_14066d620_0 class_14633e640

struct class_14633e640;
struct class_1466fe010;
struct s_14006aff0_33;
struct s_14066d2e0_1;
struct s_140575e70_0;

extern const uint8_t g_14633e640[];
extern const uint8_t g_14633e670[];
extern const uint8_t g_14633fba0[];
extern const uint8_t g_1465283f0[];
extern const uint8_t g_1466fe010[];
extern const uint8_t g_1466fe0d0[];

void sub_14066d030(struct s_144fc5850_0 *a1, void *a2, void *a3, struct s_14066d030_3 *a4);
int32_t sub_14066d100(uint32_t a1, uint32_t a2);
void sub_14066d270(struct class_14633e640 *a1);
void sub_14066d620(struct class_14633e640 *a1);

#ifdef __cplusplus
}
#endif
