#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"

#define FD_SLOTS_class_14671e7d0 FD_SLOTS_class_14671b070
struct class_14671e7d0_vtbl { FD_SLOTS_class_14671e7d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e7d0_vtbl) == 40, "");
#define FD_FIELDS_class_14671e7d0 FD_FIELDS_class_14671b070 \
    uint64_t f0x38_64; \
    uint64_t f0x40_64;
struct class_14671e7d0 { union { struct class_14671e7d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671e7d0 
#ifdef __cplusplus
struct class_14671e7d0 * ctor(); struct class_14671e7d0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671e7d0) == 72, "");

struct class_14671e7d0;

struct class_14671e7d0 *sub_144cb1960(void);

#ifdef __cplusplus
}
#endif
