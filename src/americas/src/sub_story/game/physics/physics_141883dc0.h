#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#define s_141883df0_0 s_14023cbc0_0

#define FD_SLOTS_class_1466895a0 FD_SLOTS_class_1466891a0
struct class_1466895a0_vtbl { FD_SLOTS_class_1466895a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466895a0_vtbl) == 512, "");
#define FD_FIELDS_class_1466895a0 FD_FIELDS_class_1466891a0
struct class_1466895a0 { union { struct class_1466895a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466895a0 
#ifdef __cplusplus
struct class_1466895a0 * deleting_dtor(uint32_t a2); void vf26(void *a2); void vf43(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466895a0) == 336, "");
#define s_141883dc0_0 class_1466895a0

#define s_141883dc0_0 class_1466895a0
struct class_1466895a0;
struct s_14023cbc0_0;

void sub_141883dc0(struct s_141883dc0_0 *a1);
void sub_141883df0(struct s_141883df0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
