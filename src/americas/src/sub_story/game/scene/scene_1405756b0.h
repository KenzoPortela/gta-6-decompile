#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d5460.h"

#define FD_SLOTS_class_1461f7f70 FD_SLOTS_class_1461f8110 \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24;
struct class_1461f7f70_vtbl { FD_SLOTS_class_1461f7f70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f7f70_vtbl) == 200, "");
#define FD_FIELDS_class_1461f7f70 FD_FIELDS_class_1461f8110 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint32_t f0x50_32; \
            union { uint32_t f0x54_32; float f0x54_f32; }; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint8_t f0x60_8; \
            uint8_t f0x61_8; \
            uint8_t f0x62_8; \
            uint8_t _pad_0x63[45]; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint64_t f0x98_64;  \
            uint32_t f0xa0_32; \
            union { uint32_t f0xa4_32; float f0xa4_f32; }; \
            uint32_t f0xa8_32; \
            union { uint32_t f0xac_32; float f0xac_f32; }; \
            union { uint32_t f0xb0_32; float f0xb0_f32; }; \
            uint32_t f0xb4_32; \
            uint16_t f0xb8_16; \
            uint16_t f0xba_16; \
            uint32_t f0xbc_32; \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
            uint32_t f0xc8_32; \
            uint64_t f0xcc_64; \
            uint8_t f0xd4_8; \
            uint8_t _pad_0xd5[3]; \
            uint32_t f0xd8_32; \
            uint32_t f0xdc_32; \
            union { uint32_t f0xe0_32; float f0xe0_f32; }; \
            union { uint32_t f0xe4_32; float f0xe4_f32; }; \
            uint32_t f0xe8_32; \
            union { uint32_t f0xec_32; float f0xec_f32; }; \
            uint32_t f0xf0_32; \
            union { uint32_t f0xf4_32; float f0xf4_f32; }; \
            uint32_t f0xf8_32; \
            uint32_t f0xfc_32; \
            uint32_t f0x100_32; \
            uint32_t f0x104_32; \
            uint32_t f0x108_32; \
            uint32_t f0x10c_32; \
            union { uint32_t f0x110_32; float f0x110_f32; }; \
            uint32_t f0x114_32; \
            uint32_t f0x118_32; \
            uint32_t f0x11c_32; \
            uint32_t f0x120_32; \
            uint8_t _pad_0x124[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2c[12]; \
            uint64_t f0x38_64; \
            uint64_t f0x40_64; \
            uint8_t _pad1_0x48[12]; \
            uint64_t f0x54_64; \
            uint8_t _pad1_0x5c[76]; \
            uint64_t f0xa8_64; \
            uint8_t _pad1_0xb0[4]; \
            uint64_t f0xb4_64; \
            uint8_t _pad1_0xbc[8]; \
            uint64_t f0xc4_64; \
        }; \
    };
struct class_1461f7f70 { union { struct class_1461f7f70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f7f70 
#ifdef __cplusplus
int8_t vf9(); struct class_1461f7f70 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8); struct class_1461f7f70 * deleting_dtor(uint32_t a2); uint128_t vf7(float a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f7f70) == 304, "");

struct class_1461f7f70;
struct class_1461f8110;


#ifdef __cplusplus
}
#endif
