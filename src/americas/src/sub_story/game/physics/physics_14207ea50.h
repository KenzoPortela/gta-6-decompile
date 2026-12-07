#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_143ba08b0.h"

#define FD_SLOTS_class_146531850 FD_SLOTS_class_1465317f0
struct class_146531850_vtbl { FD_SLOTS_class_146531850 } __attribute__((packed));
_Static_assert(sizeof(struct class_146531850_vtbl) == 48, "");
#define FD_FIELDS_class_146531850 FD_FIELDS_class_1465317f0 \
    uint8_t _pad_0xa0[16];
struct class_146531850 { union { struct class_146531850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146531850 } __attribute__((packed));
_Static_assert(sizeof(struct class_146531850) == 176, "");

struct class_146531850;

extern const uint8_t g_146531850[];

struct class_146531850 *sub_14207ea50(void);

#ifdef __cplusplus
}
#endif
