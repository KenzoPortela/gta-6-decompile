#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146714f20 FD_SLOTS_class_1463cd890
struct class_146714f20_vtbl { FD_SLOTS_class_146714f20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146714f20_vtbl) == 392, "");
#define FD_FIELDS_class_146714f20 FD_FIELDS_class_1463cd890
struct class_146714f20 { union { struct class_146714f20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146714f20 
#ifdef __cplusplus
uint64_t vf44(); void vf40(struct class_1463cd830 *a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146714f20) == 152, "");

struct class_146714f20;

extern const uint8_t g_146714f20[];

struct class_146714f20 *sub_144c45450(uint64_t a1);
struct class_146714f20 *sub_144c45490(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
