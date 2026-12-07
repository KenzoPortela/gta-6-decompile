#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_144caeb00.h"

#define FD_SLOTS_class_14671f9f0 FD_SLOTS_class_14671f9e0
struct class_14671f9f0_vtbl { FD_SLOTS_class_14671f9f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671f9f0_vtbl) == 16, "");
#define FD_FIELDS_class_14671f9f0 FD_FIELDS_class_14671f9e0 \
    uint8_t _pad_0x9[7]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_14671f9f0 { union { struct class_14671f9f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671f9f0 
#ifdef __cplusplus
struct class_14671f9f0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671f9f0) == 24, "");

struct class_14671f9f0;

extern const uint8_t g_14671f9f0[];

struct class_14671f9f0 *sub_144caedb0(void);
void sub_144caede0(uint64_t a1, struct class_14671f9f0 *a2);

#ifdef __cplusplus
}
#endif
