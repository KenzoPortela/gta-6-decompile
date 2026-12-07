#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"

#define FD_SLOTS_class_1465afa30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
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
    fn_t vf16;
struct class_1465afa30_vtbl { FD_SLOTS_class_1465afa30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465afa30_vtbl) == 136, "");
#define FD_FIELDS_class_1465afa30 FD_FIELDS_class_1465adf70
struct class_1465afa30 { union { struct class_1465afa30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465afa30 
#ifdef __cplusplus
int32_t vf13(); int32_t vf16(); int32_t vf9(uint64_t a2); int8_t vf12(); int8_t vf15(); struct class_1465afa30 * ctor(struct s_141aaff20_1 *a2); uint64_t vf10(); uint64_t vf11(); uint64_t vf5(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465afa30) == 1640, "");
struct s_141aaff20_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[11];
    uint8_t f0x2d_8;
    uint8_t _pad_0x2e[22];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[4];
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint32_t f0x70_32;
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aaff20_1) == 132, "");
struct s_141ab00a0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab00a0_0) == 88, "");

struct class_1465afa30;
struct s_141aaff20_1;
struct s_141ab00a0_0;

extern const uint8_t g_1465afa30[];

void sub_141ab00a0(struct s_141ab00a0_0 *a1, struct class_1465afa30 *a2, uint32_t a3, float a4);

#ifdef __cplusplus
}
#endif
