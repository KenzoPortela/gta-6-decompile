#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_144caeb00.h"

#define FD_SLOTS_class_146720798 FD_SLOTS_class_14671f9e0
struct class_146720798_vtbl { FD_SLOTS_class_146720798 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720798_vtbl) == 16, "");
#define FD_FIELDS_class_146720798 FD_FIELDS_class_14671f9e0 \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146720798 { union { struct class_146720798_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720798 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720798) == 24, "");

struct class_146720798;

extern const uint8_t g_146720798[];

struct class_146720798 *sub_144caed30(void);
void sub_144caed70(uint64_t a1, struct class_146720798 *a2);

#ifdef __cplusplus
}
#endif
