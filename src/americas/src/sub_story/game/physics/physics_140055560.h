#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#define s_140055560_32 s_1400016d0_33

#define FD_SLOTS_class_1461d94a0 FD_SLOTS_class_1461d9250
struct class_1461d94a0_vtbl { FD_SLOTS_class_1461d94a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d94a0_vtbl) == 584, "");
#define FD_FIELDS_class_1461d94a0 FD_FIELDS_class_1461d9250 \
    uint8_t _pad_0x3f0[32]; \
    uint32_t f0x410_32;
struct class_1461d94a0 { union { struct class_1461d94a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d94a0 
#ifdef __cplusplus
__regs_t vf12(); float vf25(); int32_t vf13(); int32_t vf3(struct s_140300540_1 *a2); int32_t vf9(); int8_t vf11(); int8_t vf27(); int8_t vf37(); int8_t vf38(); int8_t vf7(); struct class_1461d94a0 * ctor(); struct class_1461d94a0 * deleting_dtor(uint32_t a2); struct s_140001440_32 * vf70(); struct s_14042c020_37 * vf23(void *a2, void *a3); uint64_t vf17(); uint64_t vf18(); uint64_t vf19(void *a2); uint64_t vf20(void *a2); uint64_t vf28(); uint64_t vf29(); uint64_t vf6(); void vf15(); void vf68(uint64_t a2, uint64_t a3); void vf69(); void vf71();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d94a0) == 1044, "");

struct class_1461d94a0;

extern uint8_t g_149e2f1a8[];
extern uint8_t g_149e2f1b4;

int8_t class_1461d94a0__vf16(struct class_1461d94a0 *self);

#ifdef __cplusplus
}
#endif
