#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"

#define FD_SLOTS_class_1463f03c0 FD_SLOTS_class_1463efe40
struct class_1463f03c0_vtbl { FD_SLOTS_class_1463f03c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f03c0_vtbl) == 56, "");
#define FD_FIELDS_class_1463f03c0 FD_FIELDS_class_1463efe40 \
    uint8_t _pad_0x38[16];
struct class_1463f03c0 { union { struct class_1463f03c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f03c0 
#ifdef __cplusplus
struct class_1463f03c0 * ctor(uint8_t a2, struct s_14001b020_1 *a3); struct class_1463f03c0 * ctor(uint8_t a2, struct s_14001b020_1 *a3, uint64_t x1); struct class_1463f03c0 * ctor_2(uint8_t a2); struct class_1463f03c0 * deleting_dtor(uint32_t a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f03c0) == 72, "");

struct class_1463f03c0;


#ifdef __cplusplus
}
#endif
