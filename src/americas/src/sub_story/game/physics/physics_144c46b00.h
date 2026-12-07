#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146707ba0 FD_SLOTS_class_1463cd890
struct class_146707ba0_vtbl { FD_SLOTS_class_146707ba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146707ba0_vtbl) == 392, "");
#define FD_FIELDS_class_146707ba0 FD_FIELDS_class_1463cd890
struct class_146707ba0 { union { struct class_146707ba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146707ba0 
#ifdef __cplusplus
struct class_146707ba0 * ctor(uint64_t a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146707ba0) == 152, "");

struct class_146707ba0;

extern const uint8_t g_146707ba0[];

uint64_t sub_144c46b00(uint64_t a1);
struct class_146707ba0 *sub_144c46b30(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
