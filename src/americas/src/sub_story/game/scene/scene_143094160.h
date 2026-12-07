#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_143094170.h"

#define FD_SLOTS_class_1463c9050 FD_SLOTS_class_1463c9000
struct class_1463c9050_vtbl { FD_SLOTS_class_1463c9050 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c9050_vtbl) == 48, "");
#define FD_FIELDS_class_1463c9050 FD_FIELDS_class_1463c9000 \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    uint8_t _pad_0x1c[4];
struct class_1463c9050 { union { struct class_1463c9050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c9050 
#ifdef __cplusplus
struct class_1463c9050 * ctor(); uint64_t vf1(void *a2, struct s_1400016d0_33 *a3, struct s_140001440_32 *a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c9050) == 32, "");

struct class_1463c9050;

void sub_143094160(uint64_t a1, struct class_1463c9050 *a2);

#ifdef __cplusplus
}
#endif
