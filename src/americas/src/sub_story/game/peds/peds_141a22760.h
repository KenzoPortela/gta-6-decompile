#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"

#define FD_SLOTS_class_1466dac00 FD_SLOTS_class_1463fa7c0
struct class_1466dac00_vtbl { FD_SLOTS_class_1466dac00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466dac00_vtbl) == 1056, "");
#define FD_FIELDS_class_1466dac00 FD_FIELDS_class_1463fa7c0
struct class_1466dac00 { union { struct class_1466dac00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466dac00 
#ifdef __cplusplus
int32_t vf118(int32_t a2, uint32_t a3); int32_t vf27(int32_t a2, uint32_t a3); int32_t vf28(); int32_t vf78(uint32_t a2); int8_t sub_144b0a220(); struct class_1466dac00 * ctor(struct s_140bb2c30_34 *a2, uint32_t a3); struct class_1466dac00 * ctor_2(uint32_t a2); struct class_1466dac00 * deleting_dtor(uint32_t a2); struct class_1466dac00 * vf4(); uint64_t vf31(); uint64_t vf32(uint32_t a2, struct class_146209ce0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466dac00) == 2936, "");

struct class_1466dac00;


#ifdef __cplusplus
}
#endif
