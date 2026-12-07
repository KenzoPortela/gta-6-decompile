#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140435940.h"
#define s_1402a6650_32 s_14004cb50_0

#define FD_SLOTS_class_1465c2670 FD_SLOTS_class_1465bd670
struct class_1465c2670_vtbl { FD_SLOTS_class_1465c2670 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c2670_vtbl) == 64, "");
#define FD_FIELDS_class_1465c2670 FD_FIELDS_class_1465bd670
struct class_1465c2670 { union { struct class_1465c2670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c2670 
#ifdef __cplusplus
struct class_1465c2670 * ctor(uint64_t a2, uint64_t a3); void * vf1(void *a2); void vf3(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c2670) == 49, "");

struct class_1465c2670;

int32_t class_1465c2670__vf6(struct class_1465c2670 *self);

#ifdef __cplusplus
}
#endif
