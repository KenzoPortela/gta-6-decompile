#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_146693aa0 FD_SLOTS_class_14671b360
struct class_146693aa0_vtbl { FD_SLOTS_class_146693aa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693aa0_vtbl) == 40, "");
#define FD_FIELDS_class_146693aa0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint64_t f0x40_64;
struct class_146693aa0 { union { struct class_146693aa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693aa0 
#ifdef __cplusplus
struct class_146693aa0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693aa0) == 72, "");

struct class_146693aa0;

struct class_146693aa0 *sub_1448cc4b0(void);

#ifdef __cplusplus
}
#endif
