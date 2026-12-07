#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"

#define FD_SLOTS_class_14668c2b0 FD_SLOTS_class_14655e3d0
struct class_14668c2b0_vtbl { FD_SLOTS_class_14668c2b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668c2b0_vtbl) == 80, "");
#define FD_FIELDS_class_14668c2b0 FD_FIELDS_class_14655e3d0 \
    uint64_t f0x50_64;
struct class_14668c2b0 { union { struct class_14668c2b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668c2b0 
#ifdef __cplusplus
struct class_14668c2b0 * ctor_2(struct s_140034e90_1 *a2, struct s_140328060_0 *a3); struct class_14668c2b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668c2b0) == 88, "");

struct class_14668c2b0;

void class_14668c2b0__ctor(struct class_14668c2b0 *self);

#ifdef __cplusplus
}
#endif
