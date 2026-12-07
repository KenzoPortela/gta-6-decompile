#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

#define FD_SLOTS_class_146686de0 FD_SLOTS_class_146687200 \
    fn_t vf63; \
    fn_t vf64; \
    fn_t vf65; \
    fn_t vf66;
struct class_146686de0_vtbl { FD_SLOTS_class_146686de0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146686de0_vtbl) == 536, "");
#define FD_FIELDS_class_146686de0 FD_FIELDS_class_146687200 \
    uint8_t _pad_0x108[8]; \
    uint64_t f0x110_64; \
    uint8_t _pad_0x118[8]; \
    uint64_t f0x120_64;
struct class_146686de0 { union { struct class_146686de0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146686de0 
#ifdef __cplusplus
struct class_146686de0 * ctor(uint64_t a2); void dtor(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146686de0) == 296, "");

struct class_1466899e0;

extern const uint8_t g_1466899e0[];


#ifdef __cplusplus
}
#endif
