#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402c15c0.h"

#define FD_SLOTS_class_14667f3f0 FD_SLOTS_class_14667f1c0
struct class_14667f3f0_vtbl { FD_SLOTS_class_14667f3f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667f3f0_vtbl) == 104, "");
#define FD_FIELDS_class_14667f3f0 FD_FIELDS_class_14667f1c0 \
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
            uint8_t _pad_0x3c[84]; \
            uint32_t f0x90_32; \
            union { uint32_t f0x94_32; float f0x94_f32; }; \
            union { uint32_t f0x98_32; float f0x98_f32; }; \
            union { uint32_t f0x9c_32; float f0x9c_f32; }; \
            union { uint32_t f0xa0_32; float f0xa0_f32; }; \
            union { uint32_t f0xa4_32; float f0xa4_f32; }; \
            union { uint32_t f0xa8_32; float f0xa8_f32; }; \
            uint8_t _pad_0xac[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[12]; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[12]; \
            uint32_t f0x38_32; \
            uint8_t _pad1_0x3c[104]; \
            uint64_t f0xa4_64; \
        }; \
    };
struct class_14667f3f0 { union { struct class_14667f3f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667f3f0 
#ifdef __cplusplus
float vf6(struct s_140001140_32 *a2, struct s_140001140_32 *a3); int32_t vf7(); int8_t vf5(struct s_140001140_32 *a2, struct s_140004ce0_1 *a3); struct class_14667f3f0 * ctor(void *a2); struct class_14667f3f0 * ctor_2(struct class_14667f3f0 *a2); struct class_14667f3f0 * ctor_3(); struct class_14667f3f0 * deleting_dtor(uint32_t a2); struct class_14667f3f0 * vf11(); uint128_t vf1(); void dtor(); void vf10(uint32_t a2, void *a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667f3f0) == 176, "");

struct class_14667f3f0;

extern const uint8_t g_14667f3f0[];

struct class_14667f3f0 *sub_1409e3340(void *a1, struct class_14667f3f0 *a2);

#ifdef __cplusplus
}
#endif
