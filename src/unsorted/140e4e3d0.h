#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c0ef0 \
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
    fn_t vf13_deleting_dtor;
struct class_1465c0ef0_vtbl { FD_SLOTS_class_1465c0ef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0ef0_vtbl) == 112, "");
#define FD_FIELDS_class_1465c0ef0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64;
struct class_1465c0ef0 { union { struct class_1465c0ef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c0ef0 
#ifdef __cplusplus
struct class_1465c0ef0 * ctor(); struct class_1465c0ef0 * deleting_dtor(uint32_t a2); uint64_t vf2(void *a2); uint64_t vf3(void *a2); void sub_144209270(uint64_t a2); void sub_1442097d0(void *a2); void sub_144209860(void *a2); void vf10(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0ef0) == 96, "");
struct s_140e4e3d0_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[44];
            union { uint32_t f0x40_32; float f0x40_f32; };
            uint8_t _pad_0x44[12];
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint8_t _pad_0x54[4];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[20];
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint8_t _pad_0x88[4];
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint8_t f0x94_8;
            uint8_t _pad_0x95[11];
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[136];
            uint64_t f0x140_64;
            uint32_t f0x148_32;
            uint32_t f0x14c_32;
            uint64_t f0x150_64;
            uint8_t _pad_0x158[104];
            uint64_t f0x1c0_64;
            uint32_t f0x1c8_32;
            uint32_t f0x1cc_32;
            uint64_t f0x1d0_64;
            uint8_t _pad_0x1d8[104];
            uint64_t f0x240_64;
            uint32_t f0x248_32;
            uint32_t f0x24c_32;
            uint64_t f0x250_64;
            uint8_t _pad_0x258[104];
            uint64_t f0x2c0_64;
            uint32_t f0x2c8_32;
            uint32_t f0x2cc_32;
            uint64_t f0x2d0_64;
            uint8_t _pad_0x2d8[104];
            uint64_t f0x340_64;
            uint32_t f0x348_32;
            uint32_t f0x34c_32;
            uint64_t f0x350_64;
            uint8_t _pad_0x358[104];
            union { uint32_t f0x3c0_32; float f0x3c0_f32; };
            uint8_t _pad_0x3c4[12];
            uint64_t f0x3d0_64;
            uint32_t f0x3d8_32;
            uint32_t f0x3dc_32;
            uint64_t f0x3e0_64;
            uint8_t _pad_0x3e8[104];
            uint64_t f0x450_64;
            uint32_t f0x458_32;
            uint32_t f0x45c_32;
            uint64_t f0x460_64;
            uint8_t _pad_0x468[104];
            uint64_t f0x4d0_64;
            uint32_t f0x4d8_32;
            uint32_t f0x4dc_32;
            uint64_t f0x4e0_64;
            uint8_t _pad_0x4e8[104];
            uint64_t f0x550_64;
            uint32_t f0x558_32;
            uint32_t f0x55c_32;
            uint64_t f0x560_64;
            uint8_t _pad_0x568[136];
            uint64_t f0x5f0_64;
            uint32_t f0x5f8_32;
            uint32_t f0x5fc_32;
            uint64_t f0x600_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4e3d0_0) == 1544, "");

struct class_1465c0c80;
struct class_1465c0ef0;
struct s_140e4e3d0_0;

extern uint8_t g_149a62640;

void sub_140e4e3d0(struct s_140e4e3d0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
