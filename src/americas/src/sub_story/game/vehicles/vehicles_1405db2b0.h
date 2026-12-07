#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"

#define FD_SLOTS_class_1463da560 FD_SLOTS_class_146187b70 \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1463da560_vtbl { FD_SLOTS_class_1463da560 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463da560_vtbl) == 80, "");
#define FD_FIELDS_class_1463da560 FD_FIELDS_class_146187b70
struct class_1463da560 { union { struct class_1463da560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463da560 
#ifdef __cplusplus
int32_t sub_141c11e40(); int32_t vf5(); struct class_1463da560 * ctor(struct s_14002b5a0_0 *a2, void *a3); struct class_1463da560 * deleting_dtor(uint32_t a2); uint64_t sub_14321dc40(); uint64_t vf3(); void dtor(); void sub_14321dc10(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463da560) == 4232, "");

#define s_140813660_0 class_1463da560
struct class_1463da560;

void sub_1405db2b0(struct s_140813660_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
