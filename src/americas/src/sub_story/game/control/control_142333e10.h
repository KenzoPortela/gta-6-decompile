#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"

#define FD_SLOTS_class_1461b92c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20;
struct class_1461b92c0_vtbl { FD_SLOTS_class_1461b92c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b92c0_vtbl) == 168, "");
#define FD_FIELDS_class_1461b92c0 FD_FIELDS_class_1461b44b0
struct class_1461b92c0 { union { struct class_1461b92c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b92c0 
#ifdef __cplusplus
struct class_1461b92c0 * ctor(); void vf14(); void vf19(uint8_t a2); void vf20();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b92c0) == 136, "");

struct class_1461b92c0;

void sub_142333e10(uint64_t a1, struct class_1461b92c0 *a2);

#ifdef __cplusplus
}
#endif
