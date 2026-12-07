#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

#define FD_SLOTS_class_1466843e0 FD_SLOTS_class_146687200
struct class_1466843e0_vtbl { FD_SLOTS_class_1466843e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466843e0_vtbl) == 504, "");
#define FD_FIELDS_class_1466843e0 FD_FIELDS_class_146687200 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x108_32; float f0x108_f32; }; \
            union { uint32_t f0x10c_32; float f0x10c_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x108_64; \
        }; \
    };
struct class_1466843e0 { union { struct class_1466843e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466843e0 
#ifdef __cplusplus
struct class_1466843e0 * ctor(uint64_t a2); uint32_t vf43(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466843e0) == 272, "");

struct class_1466843e0;

extern const uint8_t g_1466843e0[];

uint64_t sub_14488cd80(uint64_t a1);
struct class_1466843e0 *sub_14488cdb0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
