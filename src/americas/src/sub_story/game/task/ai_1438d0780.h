#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"

#define FD_SLOTS_class_14651b180 FD_SLOTS_class_1463fa7c0
struct class_14651b180_vtbl { FD_SLOTS_class_14651b180 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651b180_vtbl) == 1056, "");
#define FD_FIELDS_class_14651b180 FD_FIELDS_class_1463fa7c0
struct class_14651b180 { union { struct class_14651b180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651b180 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint64_t a3, uint128_t a4); int32_t vf28(); struct class_14651b180 * ctor(uint128_t a2, uint128_t a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7); struct class_14651b180 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651b180) == 2936, "");
#define s_1438d0780_0 class_14651b180
#define s_1438d0940_32 class_146628a10

struct class_14651b180;

extern const uint8_t g_14651b180[];

void sub_1438d0780(struct class_14651b180 *a1, float a2, float a3, void *a4);

#ifdef __cplusplus
}
#endif
