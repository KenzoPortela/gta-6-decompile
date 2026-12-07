#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140435940.h"
#define s_1402a6690_32 s_14004cb50_0
#define s_1402a6690_33 s_1400e0280_47

#define FD_SLOTS_class_1465c27b0 FD_SLOTS_class_1465bd670
struct class_1465c27b0_vtbl { FD_SLOTS_class_1465c27b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c27b0_vtbl) == 64, "");
#define FD_FIELDS_class_1465c27b0 FD_FIELDS_class_1465bd670
struct class_1465c27b0 { union { struct class_1465c27b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c27b0 
#ifdef __cplusplus
struct class_1465c27b0 * ctor(uint64_t a2); void * vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c27b0) == 49, "");

struct class_1465c27b0;

void *class_1465c27b0__vf6(struct class_1465c27b0 *self);

#ifdef __cplusplus
}
#endif
