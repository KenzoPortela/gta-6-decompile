#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

#define FD_SLOTS_class_1461a38e0 FD_SLOTS_class_1461a2c90
struct class_1461a38e0_vtbl { FD_SLOTS_class_1461a38e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a38e0_vtbl) == 496, "");
#define FD_FIELDS_class_1461a38e0 FD_FIELDS_class_1461a2c90 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1e8[64]; \
            uint32_t f0x228_32; \
            uint32_t f0x22c_32; \
            uint32_t f0x230_32; \
            union { uint32_t f0x234_32; float f0x234_f32; }; \
            uint32_t f0x238_32; \
            uint32_t f0x23c_32; \
            uint32_t f0x240_32; \
            uint32_t f0x244_32; \
            uint8_t f0x248_8; \
            uint8_t _pad_0x249[3]; \
            union { uint32_t f0x24c_32; float f0x24c_f32; }; \
            union { uint32_t f0x250_32; float f0x250_f32; }; \
            union { uint32_t f0x254_32; float f0x254_f32; }; \
            union { uint32_t f0x258_32; float f0x258_f32; }; \
            union { uint32_t f0x25c_32; float f0x25c_f32; }; \
            union { uint32_t f0x260_32; float f0x260_f32; }; \
            uint32_t f0x264_32; \
            uint32_t f0x268_32; \
            uint8_t f0x26c_8; \
            uint8_t f0x26d_8; \
            uint8_t f0x26e_8; \
            uint8_t _pad_0x26f[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1e8[64]; \
            uint64_t f0x228_64; \
            uint8_t _pad1_0x230[44]; \
            uint64_t f0x25c_64; \
            uint64_t f0x264_64; \
            uint16_t f0x26c_16; \
        }; \
    };
struct class_1461a38e0 { union { struct class_1461a38e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a38e0 
#ifdef __cplusplus
int8_t vf3(void *a2); struct class_1461a38e0 * ctor(); struct class_1461a38e0 * deleting_dtor(uint32_t a2); uint128_t sub_1422b9980(uint128_t a2); void * vf5(void *a2); void sub_1422b96a0(); void sub_1422b9750(); void sub_1422b9800(void *a2); void vf25(uint128_t a2); void vf31(struct s_14052fd40_0 *a2); void vf55(uint32_t a2); void vf61(void *a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a38e0) == 624, "");

struct class_1461a38e0;

void sub_1422b73c0(uint64_t a1, struct class_1461a38e0 *a2);

#ifdef __cplusplus
}
#endif
