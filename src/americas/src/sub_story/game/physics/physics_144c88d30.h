#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_1467003b0 FD_SLOTS_class_1463cd890
struct class_1467003b0_vtbl { FD_SLOTS_class_1467003b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467003b0_vtbl) == 392, "");
#define FD_FIELDS_class_1467003b0 FD_FIELDS_class_1463cd890
struct class_1467003b0 { union { struct class_1467003b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467003b0 
#ifdef __cplusplus
struct class_1467003b0 * ctor(uint64_t a2); uint64_t vf40(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467003b0) == 152, "");

struct class_1467003b0;

extern const uint8_t g_1467003b0[];

uint64_t sub_144c88d30(uint64_t a1);
struct class_1467003b0 *sub_144c88d60(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
