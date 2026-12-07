#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"

#define FD_SLOTS_class_146344160 FD_SLOTS_class_1463fa7c0
struct class_146344160_vtbl { FD_SLOTS_class_146344160 } __attribute__((packed));
_Static_assert(sizeof(struct class_146344160_vtbl) == 1056, "");
#define FD_FIELDS_class_146344160 FD_FIELDS_class_1463fa7c0
struct class_146344160 { union { struct class_146344160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146344160 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); int32_t vf28(); struct class_146344160 * ctor(uint32_t a2, uint8_t a3); struct class_146344160 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146344160) == 2936, "");
#define s_142c82fc0_32 class_146628a10
#define s_142c83090_32 class_146628a10

struct class_146344160;
struct class_1463fa7c0;

extern const uint8_t g_146344160[];

struct class_1463fa7c0 *sub_142c82fc0(struct class_1463fa7c0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
