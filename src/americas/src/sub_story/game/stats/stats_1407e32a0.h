#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"

#define FD_SLOTS_class_1461dccc0 FD_SLOTS_class_146187b70 \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461dccc0_vtbl { FD_SLOTS_class_1461dccc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461dccc0_vtbl) == 48, "");
#define FD_FIELDS_class_1461dccc0 FD_FIELDS_class_146187b70
struct class_1461dccc0 { union { struct class_1461dccc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461dccc0 
#ifdef __cplusplus
uint64_t vf1(int32_t a2, uint64_t a3, uint32_t a4); uint64_t vf3(); void vf2(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461dccc0) == 4232, "");

struct class_1461dccc0;


#ifdef __cplusplus
}
#endif
