#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"

#define FD_SLOTS_class_14671eec0 FD_SLOTS_class_14671b070
struct class_14671eec0_vtbl { FD_SLOTS_class_14671eec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671eec0_vtbl) == 40, "");
#define FD_FIELDS_class_14671eec0 FD_FIELDS_class_14671b070 \
    uint8_t _pad_0x38[16];
struct class_14671eec0 { union { struct class_14671eec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671eec0 
#ifdef __cplusplus
struct class_14671eec0 * ctor(); struct class_14671eec0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671eec0) == 72, "");

struct class_14671eec0;

extern const uint8_t g_14671eec0[];

struct class_14671eec0 *sub_144cb0250(void);
void sub_144cb0280(uint64_t a1, struct class_14671eec0 *a2);

#ifdef __cplusplus
}
#endif
