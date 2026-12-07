#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1427d1900.h"

#define FD_SLOTS_class_1462ecf60 FD_SLOTS_class_1462f2660
struct class_1462ecf60_vtbl { FD_SLOTS_class_1462ecf60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ecf60_vtbl) == 280, "");
#define FD_FIELDS_class_1462ecf60 FD_FIELDS_class_1462f2660
struct class_1462ecf60 { union { struct class_1462ecf60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ecf60 
#ifdef __cplusplus
int8_t vf1(void *a2); struct class_1462ecf60 * ctor(); uint64_t vf14(); uint64_t vf19(); uint64_t vf8(); void vf31(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ecf60) == 408, "");

struct class_1462ecf60;

void sub_1427e8b70(uint64_t a1, struct class_1462ecf60 *a2);

#ifdef __cplusplus
}
#endif
