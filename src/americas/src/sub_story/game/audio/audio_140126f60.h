#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"

#define FD_SLOTS_class_1461da120 FD_SLOTS_class_1461d8840
struct class_1461da120_vtbl { FD_SLOTS_class_1461da120 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461da120_vtbl) == 208, "");
#define FD_FIELDS_class_1461da120 FD_FIELDS_class_1461d8840 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xa0[8]; \
            uint32_t f0xa8_32; \
            uint32_t f0xac_32; \
            uint64_t f0xb0_64;  \
            uint32_t f0xb8_32; \
            uint32_t f0xbc_32; \
            uint64_t f0xc0_64;  \
            uint32_t f0xc8_32; \
            uint32_t f0xcc_32; \
            uint64_t f0xd0_64;  \
            uint32_t f0xd8_32; \
            uint32_t f0xdc_32; \
            uint64_t f0xe0_64;  \
            uint32_t f0xe8_32; \
            uint32_t f0xec_32; \
            uint64_t f0xf0_64;  \
            uint32_t f0xf8_32; \
            uint8_t _pad_0xfc[4]; \
            uint64_t f0x100_64; \
            uint8_t _pad_0x108[264]; \
            union { uint32_t f0x210_32; float f0x210_f32; }; \
            union { uint32_t f0x214_32; float f0x214_f32; }; \
            uint32_t f0x218_32; \
            uint32_t f0x21c_32; \
            union { uint32_t f0x220_32; float f0x220_f32; }; \
            uint32_t f0x224_32; \
            uint32_t f0x228_32; \
            union { uint32_t f0x22c_32; float f0x22c_f32; }; \
            uint32_t f0x230_32; \
            uint32_t f0x234_32; \
            union { uint32_t f0x238_32; float f0x238_f32; }; \
            uint32_t f0x23c_32; \
            uint32_t f0x240_32; \
            uint8_t f0x244_8; \
            uint8_t _pad_0x245[127]; \
            uint32_t f0x2c4_32; \
            uint32_t f0x2c8_32; \
            uint32_t f0x2cc_32; \
            uint64_t f0x2d0_64; \
            uint64_t f0x2d8_64; \
            uint32_t f0x2e0_32; \
            uint8_t _pad_0x2e4[8]; \
            uint32_t f0x2ec_32; \
            uint64_t f0x2f0_64;  \
            uint64_t f0x2f8_64;  \
            uint64_t f0x300_64; \
            uint64_t f0x308_64;  \
            uint64_t f0x310_64;  \
            uint64_t f0x318_64;  \
            uint64_t f0x320_64;  \
            uint64_t f0x328_64;  \
            uint64_t f0x330_64;  \
            uint64_t f0x338_64;  \
            uint8_t _pad_0x340[4]; \
            uint16_t f0x344_16; \
            uint8_t f0x346_8; \
            uint8_t _pad_0x347[1]; \
            uint32_t f0x348_32; \
            uint16_t f0x34c_16; \
            uint8_t f0x34e_8; \
            uint8_t _pad_0x34f[1]; \
            union { uint64_t f0x350_64; double f0x350_f64; }; \
            uint32_t f0x358_32; \
            uint32_t f0x35c_32; \
            union { uint32_t f0x360_32; float f0x360_f32; }; \
            union { uint32_t f0x364_32; float f0x364_f32; }; \
            uint32_t f0x368_32; \
            uint32_t f0x36c_32; \
            uint32_t f0x370_32; \
            uint32_t f0x374_32; \
            uint32_t f0x378_32; \
            uint32_t f0x37c_32; \
            uint32_t f0x380_32; \
            uint32_t f0x384_32; \
            uint32_t f0x388_32; \
            uint32_t f0x38c_32; \
            uint8_t _pad_0x390[16]; \
            uint8_t f0x3a0_8; \
            uint8_t f0x3a1_8; \
            uint8_t f0x3a2_8; \
            uint32_t f0x3a3_32; \
            uint8_t f0x3a7_8; \
            uint8_t f0x3a8_8; \
            uint8_t f0x3a9_8; \
            uint8_t f0x3aa_8; \
            uint8_t f0x3ab_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xa0[376]; \
            uint64_t f0x218_64; \
            uint8_t _pad1_0x220[4]; \
            uint64_t f0x224_64; \
            uint8_t _pad1_0x22c[4]; \
            uint64_t f0x230_64; \
            uint8_t _pad1_0x238[332]; \
            uint64_t f0x384_64; \
            uint8_t _pad1_0x38c[20]; \
            uint16_t f0x3a0_16; \
            uint8_t _pad1_0x3a2[3]; \
            uint8_t f0x3a5_8; \
            uint8_t f0x3a6_8; \
            uint8_t _pad1_0x3a7[2]; \
            uint16_t f0x3a9_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0xa0[768]; \
            uint32_t f0x3a0_32; \
        }; \
    };
struct class_1461da120 { union { struct class_1461da120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461da120 
#ifdef __cplusplus
double vf17(); float vf20(); int32_t vf10(); int32_t vf19(); int32_t vf3(); int32_t vf7(); int32_t vf8(void *a2); int8_t vf16(); int8_t vf22(struct s_1411b0bd0_1 *a2); struct class_1461da120 * ctor(); struct class_1461da120 * deleting_dtor(uint32_t a2); uint128_t vf18(); uint128_t vf21(void *a2); uint64_t vf13(); uint64_t vf15(); void dtor(); void vf12(); void vf14(); void vf25(); void vf5(struct s_142457f60_1 *a2); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461da120) == 940, "");
struct s_140126f60_32 {
    uint8_t _pad_0x0[1564];
    uint32_t f0x61c_32;
    uint8_t _pad_0x620[48];
    uint8_t f0x650_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140126f60_32) == 1617, "");

struct class_1461da120;

extern uint32_t g_14aa31abc;

int32_t class_1461da120__vf11(struct class_1461da120 *self);

#ifdef __cplusplus
}
#endif
