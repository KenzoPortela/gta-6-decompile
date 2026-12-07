#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_144caeb00.h"

#define FD_SLOTS_class_14671fa10 FD_SLOTS_class_14671f9e0
struct class_14671fa10_vtbl { FD_SLOTS_class_14671fa10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671fa10_vtbl) == 16, "");
#define FD_FIELDS_class_14671fa10 FD_FIELDS_class_14671f9e0 \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14671fa10 { union { struct class_14671fa10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671fa10 
#ifdef __cplusplus
struct class_14671fa10 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671fa10) == 24, "");

struct class_14671fa10;

extern const uint8_t g_14671fa10[];

struct class_14671fa10 *sub_144caec30(void);
void sub_144caec60(uint64_t a1, struct class_14671fa10 *a2);

#ifdef __cplusplus
}
#endif
