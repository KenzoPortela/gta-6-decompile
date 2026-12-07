#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140071cf0.h"

#define FD_SLOTS_class_14652c620 FD_SLOTS_class_14652c220
struct class_14652c620_vtbl { FD_SLOTS_class_14652c620 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652c620_vtbl) == 248, "");
#define FD_FIELDS_class_14652c620 FD_FIELDS_class_14652c220
struct class_14652c620 { union { struct class_14652c620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652c620 
#ifdef __cplusplus
int32_t vf16(); int32_t vf6(uint32_t a2, uint64_t a3); int8_t vf11(); int8_t vf8(); struct class_14652c620 * ctor(struct class_14652bb90 *a2, struct s_1405aa050_34 *a3, struct s_140007210_32 *a4); struct class_14652c620 * ctor_2(struct class_14652bb90 *a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint8_t a10, uint64_t a11, uint64_t a12, uint64_t a13); struct class_14652c620 * deleting_dtor(uint32_t a2); void vf12();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652c620) == 1640, "");

struct class_14652c620;

int32_t class_14652c620__vf17(struct class_14652c620 *self);

#ifdef __cplusplus
}
#endif
