#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146648a20 \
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
    fn_t vf17;
struct class_146648a20_vtbl { FD_SLOTS_class_146648a20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648a20_vtbl) == 144, "");
#define FD_FIELDS_class_146648a20 \
    uint8_t _pad_0x8[64]; \
    uint64_t f0x48_64;  \
    uint8_t _pad_0x50[16]; \
    union { uint32_t f0x60_32; float f0x60_f32; }; \
    uint8_t _pad_0x64[20]; \
    union { uint32_t f0x78_32; float f0x78_f32; }; \
    union { uint32_t f0x7c_32; float f0x7c_f32; }; \
    union { uint32_t f0x80_32; float f0x80_f32; }; \
    union { uint32_t f0x84_32; float f0x84_f32; }; \
    union { uint32_t f0x88_32; float f0x88_f32; }; \
    union { uint32_t f0x8c_32; float f0x8c_f32; };
struct class_146648a20 { union { struct class_146648a20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648a20 
#ifdef __cplusplus
uint64_t vf14();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648a20) == 144, "");
struct s_14030a430_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[20];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[27];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030a430_32) == 92, "");

struct class_146648a20;

extern const uint8_t g_1465b9a10[];

void sub_14030a570(int32_t a1);

#ifdef __cplusplus
}
#endif
