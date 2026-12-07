#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1443527a0.h"

#define FD_SLOTS_class_1465eaa48 FD_SLOTS_class_1465e56e8
struct class_1465eaa48_vtbl { FD_SLOTS_class_1465eaa48 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eaa48_vtbl) == 16, "");
#define FD_FIELDS_class_1465eaa48 FD_FIELDS_class_1465e56e8 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465eaa48 { union { struct class_1465eaa48_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eaa48 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eaa48) == 24, "");

struct class_1465eaa48;

extern const uint8_t g_1465eaa48[];

struct class_1465eaa48 *sub_1443528d0(void);
void sub_144352910(uint64_t a1, struct class_1465eaa48 *a2);

#ifdef __cplusplus
}
#endif
