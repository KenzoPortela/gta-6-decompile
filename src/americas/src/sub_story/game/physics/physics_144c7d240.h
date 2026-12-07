#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146702300 FD_SLOTS_class_1463cd890
struct class_146702300_vtbl { FD_SLOTS_class_146702300 } __attribute__((packed));
_Static_assert(sizeof(struct class_146702300_vtbl) == 392, "");
#define FD_FIELDS_class_146702300 FD_FIELDS_class_1463cd890
struct class_146702300 { union { struct class_146702300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146702300 
#ifdef __cplusplus
struct class_146702300 * ctor(uint64_t a2); void vf13(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146702300) == 152, "");

struct class_146702300;

extern const uint8_t g_146702300[];

uint64_t sub_144c7d240(uint64_t a1);
struct class_146702300 *sub_144c7d270(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
