#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

#define FD_SLOTS_class_1461a0f90 FD_SLOTS_class_1461a2120
struct class_1461a0f90_vtbl { FD_SLOTS_class_1461a0f90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a0f90_vtbl) == 512, "");
#define FD_FIELDS_class_1461a0f90 FD_FIELDS_class_1461a2120 \
    uint64_t f0x178_64;
struct class_1461a0f90 { union { struct class_1461a0f90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a0f90 
#ifdef __cplusplus
int8_t vf3(void *a2); struct class_1461a0f90 * ctor(); struct class_1461a0f90 * deleting_dtor(uint32_t a2); void dtor(); void vf63(struct s_14052fd40_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a0f90) == 384, "");

struct class_1461a0f90;

struct class_1461a0f90 *sub_1414d47c0(void);

#ifdef __cplusplus
}
#endif
