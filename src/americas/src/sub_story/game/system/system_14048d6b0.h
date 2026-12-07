#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"

#define FD_SLOTS_class_1463de430 FD_SLOTS_class_1463dd810 \
    fn_t vf23;
struct class_1463de430_vtbl { FD_SLOTS_class_1463de430 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463de430_vtbl) == 192, "");
#define FD_FIELDS_class_1463de430 FD_FIELDS_class_1463dd810
struct class_1463de430 { union { struct class_1463de430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463de430 
#ifdef __cplusplus
int32_t vf11(); int8_t vf23(); struct class_1463de430 * ctor(uint64_t a2); struct class_1463de430 * deleting_dtor(uint32_t a2); struct s_14032b530_0 * vf13(); uint64_t vf22(struct s_140096f50_141 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463de430) == 1968, "");

struct class_1463de430;

int8_t sub_14048d6b0(struct class_1463de430 *a1);

#ifdef __cplusplus
}
#endif
