#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_144caeb00.h"

#define FD_SLOTS_class_14671fa20 FD_SLOTS_class_14671f9e0
struct class_14671fa20_vtbl { FD_SLOTS_class_14671fa20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671fa20_vtbl) == 16, "");
#define FD_FIELDS_class_14671fa20 FD_FIELDS_class_14671f9e0 \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14671fa20 { union { struct class_14671fa20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671fa20 
#ifdef __cplusplus
struct class_14671fa20 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671fa20) == 24, "");

struct class_14671fa20;

extern const uint8_t g_14671fa20[];

struct class_14671fa20 *sub_144caebb0(void);
void sub_144caebe0(uint64_t a1, struct class_14671fa20 *a2);

#ifdef __cplusplus
}
#endif
