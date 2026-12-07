#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"

#define FD_SLOTS_class_14647b5c0 FD_SLOTS_class_14647b600
struct class_14647b5c0_vtbl { FD_SLOTS_class_14647b5c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647b5c0_vtbl) == 56, "");
#define FD_FIELDS_class_14647b5c0 FD_FIELDS_class_14647b600 \
    uint32_t f0x20_32;
struct class_14647b5c0 { union { struct class_14647b5c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647b5c0 
#ifdef __cplusplus
struct class_14647b5c0 * ctor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647b5c0) == 36, "");
#define s_14101bd60_32 class_146628a10

struct class_14647b5c0;

extern const uint8_t g_14647b5c0[];

struct class_14647b5c0 *class_146482f70__vf4(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
