#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#define s_140ed4bb0_32 s_14000b5b0_33

#define FD_SLOTS_class_146205340 FD_SLOTS_class_1465f6400
struct class_146205340_vtbl { FD_SLOTS_class_146205340 } __attribute__((packed));
_Static_assert(sizeof(struct class_146205340_vtbl) == 40, "");
#define FD_FIELDS_class_146205340 FD_FIELDS_class_1465f6400
struct class_146205340 { union { struct class_146205340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146205340 
#ifdef __cplusplus
int32_t vf3(int32_t a2, uint32_t a3); struct class_146205340 * deleting_dtor(); struct class_146205340 * deleting_dtor_2(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146205340) == 3888, "");
#define s_140ed4b30_0 class_146205340
#define s_140ed4bb0_0 class_146205340

struct class_146205340;

void sub_140ed4b30(struct class_146205340 *a1);
void sub_140ed4bb0(struct class_146205340 *a1);

#ifdef __cplusplus
}
#endif
