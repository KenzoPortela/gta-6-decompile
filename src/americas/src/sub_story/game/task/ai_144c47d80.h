#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146707880 FD_SLOTS_class_1463cd890
struct class_146707880_vtbl { FD_SLOTS_class_146707880 } __attribute__((packed));
_Static_assert(sizeof(struct class_146707880_vtbl) == 392, "");
#define FD_FIELDS_class_146707880 FD_FIELDS_class_1463cd890
struct class_146707880 { union { struct class_146707880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146707880 
#ifdef __cplusplus
struct class_146707880 * ctor(uint64_t a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146707880) == 152, "");

struct class_146707880;

extern const uint8_t g_146707880[];

uint64_t sub_144c47d80(uint64_t a1);
struct class_146707880 *sub_144c47db0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
