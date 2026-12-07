#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"

#define FD_SLOTS_class_1465b89c0 FD_SLOTS_class_1465c0eb0
struct class_1465b89c0_vtbl { FD_SLOTS_class_1465b89c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b89c0_vtbl) == 64, "");
#define FD_FIELDS_class_1465b89c0 FD_FIELDS_class_1465c0eb0 \
    uint8_t _pad_0x18[8]; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    union { uint32_t f0x24_32; float f0x24_f32; }; \
    union { uint32_t f0x28_32; float f0x28_f32; }; \
    uint8_t _pad_0x2c[388]; \
    uint32_t f0x1b0_32;
struct class_1465b89c0 { union { struct class_1465b89c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b89c0 
#ifdef __cplusplus
float vf3(); struct class_1465b89c0 * ctor(void *a2, void *a3); struct class_1465b89c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b89c0) == 436, "");

struct class_1465b89c0;


#ifdef __cplusplus
}
#endif
