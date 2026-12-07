#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"

#define FD_SLOTS_class_1465bbe50 FD_SLOTS_class_1465bbed0 \
    fn_t vf14; \
    fn_t vf15;
struct class_1465bbe50_vtbl { FD_SLOTS_class_1465bbe50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bbe50_vtbl) == 128, "");
#define FD_FIELDS_class_1465bbe50 FD_FIELDS_class_1465bbed0
struct class_1465bbe50 { union { struct class_1465bbe50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bbe50 
#ifdef __cplusplus
int8_t vf15(uint64_t a2); struct class_1465bbe50 * ctor(uint32_t a2, void *a3); struct class_1465bbe50 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bbe50) == 65, "");
#define s_140fe7960_0 class_1465bbed0

struct class_1465bbe50;

void sub_140fe7960(struct class_1465bbe50 *a1);

#ifdef __cplusplus
}
#endif
