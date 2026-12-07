#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"

#define FD_SLOTS_class_1467204d0 FD_SLOTS_class_14671b070
struct class_1467204d0_vtbl { FD_SLOTS_class_1467204d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467204d0_vtbl) == 40, "");
#define FD_FIELDS_class_1467204d0 FD_FIELDS_class_14671b070 \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;
struct class_1467204d0 { union { struct class_1467204d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467204d0 
#ifdef __cplusplus
struct class_1467204d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467204d0) == 72, "");

struct class_1467204d0;

extern const uint8_t g_1467204d0[];

struct class_1467204d0 *sub_144cb2800(void);
void sub_144cb2840(uint64_t a1, struct class_1467204d0 *a2);

#ifdef __cplusplus
}
#endif
