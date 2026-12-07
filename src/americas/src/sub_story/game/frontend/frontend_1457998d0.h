#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_1466927a0 FD_SLOTS_class_14671b360
struct class_1466927a0_vtbl { FD_SLOTS_class_1466927a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466927a0_vtbl) == 40, "");
#define FD_FIELDS_class_1466927a0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint64_t f0x40_64;
struct class_1466927a0 { union { struct class_1466927a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466927a0 
#ifdef __cplusplus
struct class_1466927a0 * ctor(); struct class_1466927a0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466927a0) == 72, "");

struct class_1466927a0;

extern const uint8_t g_1466927a0[];


#ifdef __cplusplus
}
#endif
