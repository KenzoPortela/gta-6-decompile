#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"

#define FD_SLOTS_class_14655a710 FD_SLOTS_class_14655a830 \
    fn_t vf34; \
    fn_t vf35;
struct class_14655a710_vtbl { FD_SLOTS_class_14655a710 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655a710_vtbl) == 288, "");
#define FD_FIELDS_class_14655a710 FD_FIELDS_class_14655a830
struct class_14655a710 { union { struct class_14655a710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655a710 
#ifdef __cplusplus
struct class_14655a710 * deleting_dtor(uint32_t a2); uint64_t ctor(); uint64_t vf3(uint64_t a2, void *a3); uint64_t vf6(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655a710) == 352, "");

extern uint64_t g_1498cbaa8;

uint64_t sub_143e21f50(void);

#ifdef __cplusplus
}
#endif
