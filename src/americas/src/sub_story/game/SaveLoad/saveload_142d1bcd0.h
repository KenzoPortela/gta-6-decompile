#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140067880.h"

#define FD_SLOTS_class_1463765a0 FD_SLOTS_class_1463720d0
struct class_1463765a0_vtbl { FD_SLOTS_class_1463765a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463765a0_vtbl) == 256, "");
#define FD_FIELDS_class_1463765a0 FD_FIELDS_class_1463720d0 \
    uint8_t _pad_0x38[8]; \
    union { uint32_t f0x40_32; float f0x40_f32; }; \
    uint8_t _pad_0x44[4];
struct class_1463765a0 { union { struct class_1463765a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463765a0 
#ifdef __cplusplus
struct class_1463765a0 * ctor(); uint64_t vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463765a0) == 72, "");

struct class_1463765a0;

void sub_142d1bcd0(uint64_t a1, struct class_1463765a0 *a2);

#ifdef __cplusplus
}
#endif
