#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141931580.h"

#define FD_SLOTS_class_1463d2b50 FD_SLOTS_class_1463cf700
struct class_1463d2b50_vtbl { FD_SLOTS_class_1463d2b50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2b50_vtbl) == 32, "");
#define FD_FIELDS_class_1463d2b50 FD_FIELDS_class_1463cf700 \
    uint64_t f0x18_64;
struct class_1463d2b50 { union { struct class_1463d2b50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d2b50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2b50) == 32, "");
#define s_140333b90_0 class_1463d2b50

struct class_1463d2b50;

void *sub_140333b90(struct class_1463d2b50 *a1);

#ifdef __cplusplus
}
#endif
