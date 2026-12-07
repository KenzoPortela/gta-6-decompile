#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"

#define FD_SLOTS_class_14671fa80 FD_SLOTS_class_14671b070
struct class_14671fa80_vtbl { FD_SLOTS_class_14671fa80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671fa80_vtbl) == 40, "");
#define FD_FIELDS_class_14671fa80 FD_FIELDS_class_14671b070 \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4];
struct class_14671fa80 { union { struct class_14671fa80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671fa80 
#ifdef __cplusplus
struct class_14671fa80 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671fa80) == 64, "");

struct class_14671fa80;

extern const uint8_t g_14671fa80[];

struct class_14671fa80 *sub_144cae5c0(void);
void sub_144cae5f0(uint64_t a1, struct class_14671fa80 *a2);

#ifdef __cplusplus
}
#endif
