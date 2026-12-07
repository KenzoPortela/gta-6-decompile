#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140698d00.h"

#define FD_SLOTS_class_1463f15e0 FD_SLOTS_class_1463f13e0
struct class_1463f15e0_vtbl { FD_SLOTS_class_1463f15e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f15e0_vtbl) == 56, "");
#define FD_FIELDS_class_1463f15e0 FD_FIELDS_class_1463f13e0 \
    uint8_t _pad_0x38[118]; \
    uint64_t f0xae_64; \
    uint8_t _pad_0xb6[10];
struct class_1463f15e0 { union { struct class_1463f15e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f15e0 
#ifdef __cplusplus
struct class_1463f15e0 * ctor(struct s_1410d5e10_1 *a2); struct class_1463f15e0 * deleting_dtor(uint32_t a2); uint128_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f15e0) == 192, "");
#define s_141a4f340_0 class_1463f15e0

#define s_141a4f340_0 class_1463f15e0
struct class_1463f15e0;

uint128_t sub_141a4f340(struct s_141a4f340_0 *a1);

#ifdef __cplusplus
}
#endif
