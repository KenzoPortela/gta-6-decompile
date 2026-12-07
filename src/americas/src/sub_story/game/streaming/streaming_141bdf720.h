#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14124a200.h"

#define FD_SLOTS_class_14630e5b0 FD_SLOTS_class_146597d30 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18__purecall; \
    fn_t vf19__purecall;
struct class_14630e5b0_vtbl { FD_SLOTS_class_14630e5b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630e5b0_vtbl) == 160, "");
#define FD_FIELDS_class_14630e5b0 FD_FIELDS_class_146597d30
struct class_14630e5b0 { union { struct class_14630e5b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630e5b0 
#ifdef __cplusplus
struct class_14630e5b0 * ctor(uint32_t a2); uint64_t vf12(uint32_t a2); void dtor(); void vf9(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630e5b0) == 533584, "");

struct class_14630e5b0;


#ifdef __cplusplus
}
#endif
