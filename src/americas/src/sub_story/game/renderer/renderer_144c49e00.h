#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

#define FD_SLOTS_class_146714000 FD_SLOTS_class_146705a30
struct class_146714000_vtbl { FD_SLOTS_class_146714000 } __attribute__((packed));
_Static_assert(sizeof(struct class_146714000_vtbl) == 536, "");
#define FD_FIELDS_class_146714000 FD_FIELDS_class_146705a30 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x1d0_8; \
            uint8_t _pad_0x1d1[3]; \
            uint32_t f0x1d4_32; \
            uint64_t f0x1d8_64;  \
            uint8_t f0x1e0_8; \
            uint8_t _pad_0x1e1[7]; \
            uint64_t f0x1e8_64;  \
            uint8_t _pad_0x1f0[4]; \
            uint32_t f0x1f4_32; \
            uint32_t f0x1f8_32; \
            uint8_t _pad_0x1fc[4]; \
            uint32_t f0x200_32; \
            uint32_t f0x204_32; \
            uint64_t f0x208_64; \
            uint32_t f0x210_32; \
            uint32_t f0x214_32; \
            uint32_t f0x218_32; \
            uint8_t _pad_0x21c[4]; \
            uint64_t f0x220_64;  \
            uint32_t f0x228_32; \
            uint32_t f0x22c_32; \
            uint64_t f0x230_64;  \
            uint32_t f0x238_32; \
            uint32_t f0x23c_32; \
            uint64_t f0x240_64;  \
            uint32_t f0x248_32; \
            uint32_t f0x24c_32; \
            uint64_t f0x250_64;  \
            uint32_t f0x258_32; \
            uint32_t f0x25c_32; \
            uint64_t f0x260_64;  \
            uint8_t _pad_0x268[8]; \
            uint32_t f0x270_32; \
            uint32_t f0x274_32; \
            union { uint32_t f0x278_32; float f0x278_f32; }; \
            uint8_t _pad_0x27c[16]; \
            uint32_t f0x28c_32; \
            union { uint32_t f0x290_32; float f0x290_f32; }; \
            union { uint32_t f0x294_32; float f0x294_f32; }; \
            uint32_t f0x298_32; \
            uint32_t f0x29c_32; \
            uint32_t f0x2a0_32; \
            uint32_t f0x2a4_32; \
            uint8_t f0x2a8_8; \
            uint8_t _pad_0x2a9[3]; \
            union { uint32_t f0x2ac_32; float f0x2ac_f32; }; \
            union { uint32_t f0x2b0_32; float f0x2b0_f32; }; \
            uint32_t f0x2b4_32; \
            uint64_t f0x2b8_64;  \
            uint8_t _pad_0x2c0[12]; \
            uint32_t f0x2cc_32; \
            uint32_t f0x2d0_32; \
            uint16_t f0x2d4_16; \
            uint16_t f0x2d6_16; \
            uint32_t f0x2d8_32; \
            uint8_t f0x2dc_8; \
            uint8_t _pad_0x2dd[3]; \
            uint8_t f0x2e0_8; \
            uint8_t _pad_0x2e1[3]; \
            union { uint32_t f0x2e4_32; float f0x2e4_f32; }; \
            union { uint32_t f0x2e8_32; float f0x2e8_f32; }; \
            uint8_t _pad_0x2ec[4]; \
            uint64_t f0x2f0_64;  \
            uint8_t _pad_0x2f8[8]; \
            uint64_t f0x300_64; \
            uint32_t f0x308_32; \
            uint16_t f0x30c_16; \
            uint16_t f0x30e_16; \
            uint32_t f0x310_32; \
            uint8_t f0x314_8; \
            uint8_t _pad_0x315[3]; \
            union { uint32_t f0x318_32; float f0x318_f32; }; \
            uint32_t f0x31c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1d0[64]; \
            uint64_t f0x210_64; \
            uint8_t _pad1_0x218[64]; \
            uint64_t f0x258_64; \
            uint8_t _pad1_0x260[16]; \
            uint64_t f0x270_64; \
            uint8_t _pad1_0x278[24]; \
            uint64_t f0x290_64; \
            uint64_t f0x298_64; \
            uint8_t _pad1_0x2a0[1]; \
            uint64_t f0x2a1_64; \
            uint8_t _pad1_0x2a9[39]; \
            uint64_t f0x2d0_64; \
            uint8_t _pad1_0x2d8[12]; \
            uint64_t f0x2e4_64; \
            uint8_t _pad1_0x2ec[28]; \
            uint64_t f0x308_64; \
            uint8_t _pad1_0x310[8]; \
            uint64_t f0x318_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x1d0[204]; \
            uint64_t f0x29c_64; \
        }; \
    };
struct class_146714000 { union { struct class_146714000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146714000 
#ifdef __cplusplus
__regs_t sub_144c4cdb0(struct class_1463cd830 *a2); __regs_t sub_144c4cdb0(struct class_1463cd830 *a2, uint64_t x1); __regs_t sub_144c4d750(uint32_t a2); __regs_t vf41(struct s_140b37f20_1 *a2, uint32_t a3); int32_t sub_144c50a00(); int32_t sub_144c50a00(uint64_t x1); int32_t sub_144c53df0(); int32_t vf15(struct s_14023cbc0_0 *a2); int32_t vf18(); int32_t vf44(struct s_140a22ab0_1 *a2); int32_t vf7(); int8_t sub_144c501e0(float a2, void *a3, void *a4); int8_t sub_144c51f00(); int8_t sub_144c524a0(); int8_t sub_144c52c00(); int8_t sub_144c52d70(); int8_t sub_144c52d70(uint64_t x1); struct class_1466b7fc0 * sub_144c4f3a0(); struct class_146714000 * deleting_dtor(uint32_t a2); uint32_t vf14(); uint64_t sub_144c4c310(); uint64_t sub_144c50270(); void * sub_144c4f790(uint128_t a2); void sub_144c4c1a0(); void sub_144c4c250(); void sub_144c4d590(struct s_143d52930_0 *a2, uint64_t a3); void sub_144c4d590(struct s_143d52930_0 *a2, uint64_t a3, uint64_t x1); void sub_144c4d590(struct s_143d52930_0 *a2, uint64_t a3, uint64_t x1, uint64_t x2); void sub_144c4dcd0(uint32_t a2); void sub_144c4e0a0(uint32_t a2); void sub_144c4e0b0(); void sub_144c4e0b0(uint64_t x1); void sub_144c4e160(); void sub_144c4e190(struct s_1407d0e40_0 *a2, uint64_t a3); void sub_144c4e190(struct s_1407d0e40_0 *a2, uint64_t a3, uint64_t x1); void sub_144c4e190(struct s_1407d0e40_0 *a2, uint64_t a3, uint64_t x1, uint64_t x2); void sub_144c4e2e0(struct s_140b37f20_1 *a2, uint32_t a3); void sub_144c4e2e0(struct s_140b37f20_1 *a2, uint32_t a3, uint64_t x1); void sub_144c4e2e0(struct s_140b37f20_1 *a2, uint32_t a3, uint64_t x1, uint64_t x2); void sub_144c4e500(); void sub_144c4e500(uint64_t x1); void sub_144c4f620(); void sub_144c4fca0(); void sub_144c4fca0(uint64_t x1); void sub_144c4fca0(uint64_t x1, uint64_t x2); void sub_144c505a0(uint32_t a2); void sub_144c505a0(uint32_t a2, uint64_t x1); void sub_144c505a0(uint32_t a2, uint64_t x1, uint64_t x2); void sub_144c50d30(); void sub_144c52030(float a2); void sub_144c527e0(); void sub_144c530a0(uint64_t a2, uint64_t a3, uint64_t a4); void sub_144c53da0(); void vf16(); void vf40(struct s_14023cbc0_0 *a2, uint64_t a3); void vf42(struct s_14023cbc0_0 *a2, uint32_t a3); void vf45(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146714000) == 800, "");

struct class_146714000;
struct s_14087a370_0;

extern const uint8_t g_146714000[];

struct class_146714000 *sub_144c49e00(uint64_t a1);
struct class_146714000 *sub_144c49fc0(uint64_t a1, void *a2);
int32_t sub_144c4a180(struct s_14087a370_0 *a1);

#ifdef __cplusplus
}
#endif
