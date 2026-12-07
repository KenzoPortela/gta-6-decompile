#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"

#define FD_SLOTS_class_1463be4b0 FD_SLOTS_class_1463fa7c0
struct class_1463be4b0_vtbl { FD_SLOTS_class_1463be4b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463be4b0_vtbl) == 1056, "");
#define FD_FIELDS_class_1463be4b0 FD_FIELDS_class_1463fa7c0
struct class_1463be4b0 { union { struct class_1463be4b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463be4b0 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); struct class_1463be4b0 * ctor(uint16_t a2); struct class_1463be4b0 * vf4(); struct s_14002fc40_0 * vf33();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463be4b0) == 2936, "");
#define s_14304ca30_0 class_1463be4b0
#define s_14304ca70_32 class_146628a10

struct class_1463be4b0;

extern const uint8_t g_1463be4b0[];

void sub_14304ca30(struct class_1463be4b0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
