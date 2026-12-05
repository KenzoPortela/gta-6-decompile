#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/14030ad90.h"
#define s_140b6a2b0_0 s_14076ff70_0
#define s_140b69a10_34 s_1401a8010_52
#define s_140b69a10_35 s_14005d3e0_34
#define s_140b69ce0_32 s_1404f2820_33
#define s_140b69e10_34 s_1400d0d50_35
#define s_140b6a4f0_32 s_1402aadd0_37

#define FD_SLOTS_class_1465b66a0 FD_SLOTS_class_146641260
struct class_1465b66a0_vtbl { FD_SLOTS_class_1465b66a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b66a0_vtbl) == 24, "");
#define FD_FIELDS_class_1465b66a0 FD_FIELDS_class_146641260 \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t f0x24_8;
struct class_1465b66a0 { union { struct class_1465b66a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b66a0 
#ifdef __cplusplus
struct class_1465b66a0 * ctor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b66a0) == 37, "");
struct s_140b69a10_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b69a10_32) == 36, "");
struct s_140b69a10_33 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b69a10_33) == 64, "");
struct s_140b69ce0_0 {
    uint8_t _pad_0x0[140];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint8_t _pad_0x90[4];
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b69ce0_0) == 149, "");
struct s_140b69e10_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b69e10_32) == 32, "");
struct s_140b69e10_33 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b69e10_33) == 84, "");
struct s_140b6a4f0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6a4f0_33) == 24, "");
#define s_140b69900_32 class_1465b66a0
#define s_140b69900_0 class_1465c0c10
#define s_140b69a10_0 class_1465c0c10
#define s_140b69e10_0 class_1465c0c10

struct class_1465c0c10;
struct s_140b69ce0_0;
struct s_14076ff70_0;

extern uint32_t g_14a945150;
extern uint8_t g_14a94518c[];

int8_t sub_140b69ce0(struct s_140b69ce0_0 *a1, void *a2);
void sub_140b69e10(struct class_1465c0c10 *self);
void sub_140b6a2b0(struct s_140b6a2b0_0 *a1, float a2, float a3, float a4, uint8_t a5);
__regs_t sub_140b6a4f0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
