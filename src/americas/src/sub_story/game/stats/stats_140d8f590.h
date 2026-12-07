#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#define s_140d8f590_0 s_14012eab0_0

#define FD_SLOTS_class_146353a90 FD_SLOTS_class_1465f6400
struct class_146353a90_vtbl { FD_SLOTS_class_146353a90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146353a90_vtbl) == 40, "");
#define FD_FIELDS_class_146353a90 FD_FIELDS_class_1465f6400
struct class_146353a90 { union { struct class_146353a90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146353a90 
#ifdef __cplusplus
int32_t vf3(int32_t a2, uint32_t a3); struct class_146353a90 * ctor(); struct class_146353a90 * deleting_dtor(uint32_t a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146353a90) == 3888, "");

struct class_146353a90;

void sub_140d8f590(struct class_146353a90 *a1);

#ifdef __cplusplus
}
#endif
