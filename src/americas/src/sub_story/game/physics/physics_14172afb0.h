#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402c15c0.h"

#define FD_SLOTS_class_14667f4d0 FD_SLOTS_class_14667f1c0
struct class_14667f4d0_vtbl { FD_SLOTS_class_14667f4d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667f4d0_vtbl) == 104, "");
#define FD_FIELDS_class_14667f4d0 FD_FIELDS_class_14667f1c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64;  \
            uint16_t f0x48_16; \
            uint16_t f0x4a_16; \
            uint8_t _pad_0x4c[84]; \
            uint32_t f0xa0_32; \
            union { uint32_t f0xa4_32; float f0xa4_f32; }; \
            union { uint32_t f0xa8_32; float f0xa8_f32; }; \
            union { uint32_t f0xac_32; float f0xac_f32; }; \
            union { uint32_t f0xb0_32; float f0xb0_f32; }; \
            union { uint32_t f0xb4_32; float f0xb4_f32; }; \
            union { uint32_t f0xb8_32; float f0xb8_f32; }; \
            union { uint32_t f0xbc_32; float f0xbc_f32; }; \
            union { uint32_t f0xc0_32; float f0xc0_f32; }; \
            union { uint32_t f0xc4_32; float f0xc4_f32; }; \
            union { uint32_t f0xc8_32; float f0xc8_f32; }; \
            uint8_t _pad_0xcc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[12]; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[12]; \
            uint32_t f0x38_32; \
            uint8_t _pad1_0x3c[12]; \
            uint32_t f0x48_32; \
            uint8_t _pad1_0x4c[120]; \
            uint64_t f0xc4_64; \
        }; \
    };
struct class_14667f4d0 { union { struct class_14667f4d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667f4d0 
#ifdef __cplusplus
float vf6(struct s_140001140_32 *a2, struct s_140001140_32 *a3); int32_t vf1(); int32_t vf7(); int32_t vf8(); int8_t vf5(struct s_140001140_32 *a2, struct s_140004ce0_1 *a3); struct class_14667f4d0 * ctor(void *a2); struct class_14667f4d0 * ctor_2(struct class_14667f4d0 *a2); struct class_14667f4d0 * ctor_3(); struct class_14667f4d0 * deleting_dtor(uint32_t a2); struct class_14667f4d0 * vf11(); void dtor(); void vf10(uint32_t a2, void *a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667f4d0) == 208, "");

struct class_14667f4d0;

extern const uint8_t g_14667f4d0[];

struct class_14667f4d0 *sub_14172afb0(void *a1, struct class_14667f4d0 *a2);

#ifdef __cplusplus
}
#endif
