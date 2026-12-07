#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140067880.h"

#define FD_SLOTS_class_1463767a0 FD_SLOTS_class_1463720d0
struct class_1463767a0_vtbl { FD_SLOTS_class_1463767a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463767a0_vtbl) == 256, "");
#define FD_FIELDS_class_1463767a0 FD_FIELDS_class_1463720d0 \
    uint8_t f0x38_8; \
    uint8_t _pad_0x39[7];
struct class_1463767a0 { union { struct class_1463767a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463767a0 
#ifdef __cplusplus
int32_t vf11(void *a2, uint64_t a3, void *a4); int32_t vf3(uint64_t a2, void *a3); int32_t vf7(uint64_t a2, uint64_t a3, void *a4); struct class_1463767a0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463767a0) == 64, "");

struct class_1463767a0;

void sub_142d1b230(uint64_t a1, struct class_1463767a0 *a2);

#ifdef __cplusplus
}
#endif
