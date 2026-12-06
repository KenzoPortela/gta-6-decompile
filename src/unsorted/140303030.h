#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461d07f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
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
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32; \
    fn_t vf33;
struct class_1461d07f0_vtbl { FD_SLOTS_class_1461d07f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d07f0_vtbl) == 272, "");
#define FD_FIELDS_class_1461d07f0 \
    uint8_t _pad_0x8[4]; \
    uint32_t f0xc_32; \
    uint8_t _pad_0x10[40]; \
    uint64_t f0x38_64;  \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4]; \
    uint64_t f0x50_64; \
    uint64_t f0x58_64; \
    uint64_t f0x60_64;  \
    uint8_t _pad_0x68[24]; \
    uint64_t f0x80_64;  \
    uint32_t f0x88_32; \
    uint8_t _pad_0x8c[4]; \
    uint64_t f0x90_64;
struct class_1461d07f0 { union { struct class_1461d07f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d07f0 
#ifdef __cplusplus
uint64_t vf29(uint32_t a2); void * vf28(void *a2, uint64_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d07f0) == 152, "");
struct s_1403030a0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403030a0_0) == 48, "");
struct s_1403030f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[11];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[4];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[16];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[32];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint16_t f0x100_16;
    uint8_t _pad_0x102[6];
    uint16_t f0x108_16;
    uint8_t _pad_0x10a[14];
    uint32_t f0x118_32;
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    union { uint32_t f0x128_32; float f0x128_f32; };
    union { uint32_t f0x12c_32; float f0x12c_f32; };
    union { uint32_t f0x130_32; float f0x130_f32; };
    union { uint32_t f0x134_32; float f0x134_f32; };
    union { uint32_t f0x138_32; float f0x138_f32; };
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    union { uint32_t f0x150_32; float f0x150_f32; };
    uint8_t _pad_0x154[4];
    uint32_t f0x158_32;
    uint16_t f0x15c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403030f0_0) == 350, "");

struct class_1461ced80;
struct class_1461d07f0;
struct s_1403030a0_0;
struct s_1403030f0_0;

extern uint64_t g_149df7920;

void sub_1403030a0(struct s_1403030a0_0 *a1, uint64_t a2);
uint64_t sub_1403030c0(uint32_t a1);
int32_t sub_1403030f0(struct s_1403030f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
