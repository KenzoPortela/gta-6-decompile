#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141931580.h"

#define FD_SLOTS_class_1463d25c0 FD_SLOTS_class_1463cf700
struct class_1463d25c0_vtbl { FD_SLOTS_class_1463d25c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d25c0_vtbl) == 32, "");
#define FD_FIELDS_class_1463d25c0 FD_FIELDS_class_1463cf700 \
    uint8_t _pad_0x18[8];
struct class_1463d25c0 { union { struct class_1463d25c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d25c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d25c0) == 32, "");

struct class_1463d25c0;

extern const uint8_t g_1463d25c0[];

void sub_143178010(uint64_t a1, struct class_1463d25c0 *a2);

#ifdef __cplusplus
}
#endif
