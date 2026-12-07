#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"

#define FD_SLOTS_class_14647b800 FD_SLOTS_class_14647b600
struct class_14647b800_vtbl { FD_SLOTS_class_14647b800 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647b800_vtbl) == 56, "");
#define FD_FIELDS_class_14647b800 FD_FIELDS_class_14647b600 \
    uint8_t _pad_0x20[8]; \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[4]; \
    uint32_t f0x34_32;
struct class_14647b800 { union { struct class_14647b800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647b800 
#ifdef __cplusplus
struct class_14647b800 * ctor_2(uint64_t a2); struct class_14647b800 * vf3(uint32_t a2); void ctor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647b800) == 56, "");
#define s_141024f40_32 class_146628a10

struct class_14647b800;

extern const uint8_t g_14647b800[];


#ifdef __cplusplus
}
#endif
