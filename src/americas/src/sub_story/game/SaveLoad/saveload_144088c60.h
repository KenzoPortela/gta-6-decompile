#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"

#define FD_SLOTS_class_1465a2d90 FD_SLOTS_class_1465a28e0
struct class_1465a2d90_vtbl { FD_SLOTS_class_1465a2d90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2d90_vtbl) == 72, "");
#define FD_FIELDS_class_1465a2d90 FD_FIELDS_class_1465a28e0 \
    uint64_t f0x18_64;
struct class_1465a2d90 { union { struct class_1465a2d90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a2d90 
#ifdef __cplusplus
struct class_1465a2d90 * ctor(); struct class_1465a2d90 * vf0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2d90) == 32, "");

struct class_1465a2d90;

struct class_1465a2d90 *sub_144088c60(void);

#ifdef __cplusplus
}
#endif
