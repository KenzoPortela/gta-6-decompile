#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"

#define FD_SLOTS_class_14666fd50 FD_SLOTS_class_1463fa7c0
struct class_14666fd50_vtbl { FD_SLOTS_class_14666fd50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14666fd50_vtbl) == 1056, "");
#define FD_FIELDS_class_14666fd50 FD_FIELDS_class_1463fa7c0
struct class_14666fd50 {
    union {
        struct __attribute__((packed)) { union { struct class_14666fd50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14666fd50 };
        struct __attribute__((packed)) { uint8_t _at_class_1465304f0_base[256]; struct class_1465304f0 class_1465304f0_base; };
    };
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); struct class_14666fd50 * ctor(struct s_1400016d0_33 *a2, uint8_t a3); struct class_14666fd50 * ctor_2(struct class_14666fd50 *a2); struct class_14666fd50 * deleting_dtor(uint32_t a2); struct class_14666fd50 * vf4(); uint64_t vf87(); void vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14666fd50) == 2936, "");
#define s_142cd86f0_32 class_146628a10

struct class_14634f530;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
