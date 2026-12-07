#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140300720.h"
#define s_1403006b0_32 s_14004cb50_0

#define FD_SLOTS_class_1465c24f0 FD_SLOTS_class_1465bd5f0
struct class_1465c24f0_vtbl { FD_SLOTS_class_1465c24f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c24f0_vtbl) == 64, "");
#define FD_FIELDS_class_1465c24f0 FD_FIELDS_class_1465bd5f0
struct class_1465c24f0 { union { struct class_1465c24f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c24f0 
#ifdef __cplusplus
struct class_1465c24f0 * ctor(uint64_t a2, uint64_t a3); void vf3(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c24f0) == 65, "");

struct class_1465c24f0;

void class_1465c24f0__vf5(struct class_1465c24f0 *self);

#ifdef __cplusplus
}
#endif
