#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_14044b180.h"
#define s_140573450_0 s_1405733c0_1
#define s_140573460_1 s_1405733c0_1
#define s_140573600_1 s_1405733c0_1
#define s_140573460_32 s_1405733c0_32
#define s_1451ab600_1 s_1401013c0_1

#define FD_SLOTS_class_146377070 FD_SLOTS_class_14653f5f0
struct class_146377070_vtbl { FD_SLOTS_class_146377070 } __attribute__((packed));
_Static_assert(sizeof(struct class_146377070_vtbl) == 136, "");
#define FD_SLOTS_class_14653f680 \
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
    fn_t vf14;
struct class_14653f680_vtbl { FD_SLOTS_class_14653f680 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653f680_vtbl) == 120, "");
#define FD_FIELDS_class_146377070 FD_FIELDS_class_14653f5f0 \
    uint8_t f0x28_8;
struct class_146377070 { union { struct class_146377070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146377070 
#ifdef __cplusplus
__regs_t vf11(uint64_t a2, uint64_t a3, struct s_14048a690_39 *a4, uint32_t a5); int8_t vf2(struct s_1401013c0_1 *a2); struct class_146377070 * ctor(); uint64_t vf15(struct s_1405733c0_1 *a2, void *a3, uint128_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146377070) == 41, "");
#define FD_FIELDS_class_14653f680 \
    uint8_t _pad_0x8[4]; \
    union { uint32_t f0xc_32; float f0xc_f32; }; \
    uint32_t f0x10_32; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    uint8_t f0x1c_8; \
    uint8_t f0x1d_8; \
    uint8_t _pad_0x1e[2]; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    uint32_t f0x24_32; \
    uint8_t f0x28_8;
struct class_14653f680 { union { struct class_14653f680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653f680 
#ifdef __cplusplus
float vf5(uint64_t a2, float a3); uint64_t sub_1408a0da0(); uint64_t vf10(); void vf3(uint64_t a2, uint8_t a3); void vf6(uint64_t a2, uint128_t a3); void vf9(uint64_t a2, uint128_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653f680) == 41, "");
struct s_1405733c0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405733c0_1) == 81, "");
struct s_1405733c0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t f0x28_8;
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405733c0_32) == 42, "");
#define s_140573250_0 class_146377070
#define s_140573460_0 class_146377070

struct class_146377070;
struct class_14653f5f0;
struct class_14653f680;
struct s_1405733c0_1;
struct s_1405733c0_1;
struct s_1405733c0_1;
struct s_1405733c0_1;
struct s_1401013c0_1;

uint128_t sub_140573210(uint128_t a1, uint128_t a2, uint128_t a3, float a4);
void sub_140573450(struct s_140573450_0 *a1, float a2);
float sub_140573460(struct class_146377070 *a1, struct s_140573460_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
