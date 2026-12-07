#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146716f50 FD_SLOTS_class_1463cd890
struct class_146716f50_vtbl { FD_SLOTS_class_146716f50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146716f50_vtbl) == 392, "");
#define FD_FIELDS_class_146716f50 FD_FIELDS_class_1463cd890
struct class_146716f50 { union { struct class_146716f50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146716f50 
#ifdef __cplusplus
void vf13(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146716f50) == 152, "");

struct class_146716f50;

extern const uint8_t g_146716f50[];

struct class_146716f50 *sub_144c3aa80(uint64_t a1);
struct class_146716f50 *sub_144c3aac0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
