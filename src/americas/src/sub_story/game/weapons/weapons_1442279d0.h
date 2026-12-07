#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"

#define FD_SLOTS_class_1465b8440 FD_SLOTS_class_1465bda60
struct class_1465b8440_vtbl { FD_SLOTS_class_1465b8440 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8440_vtbl) == 56, "");
#define FD_FIELDS_class_1465b8440 FD_FIELDS_class_1465bda60 \
    uint8_t _pad_0x4c[4];
struct class_1465b8440 { union { struct class_1465b8440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b8440 
#ifdef __cplusplus
struct class_1465b8440 * ctor(struct class_146645e20 *a2); struct class_1465b8440 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8440) == 80, "");

struct class_1465b8440;


#ifdef __cplusplus
}
#endif
