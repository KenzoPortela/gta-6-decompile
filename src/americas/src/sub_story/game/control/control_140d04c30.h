#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#define s_140d04c30_32 s_1402bc1e0_32
#define s_145490090_0 s_14041fc70_0

#define FD_SLOTS_class_14673d360 FD_SLOTS_class_14663e320 \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28;
struct class_14673d360_vtbl { FD_SLOTS_class_14673d360 } __attribute__((packed));
_Static_assert(sizeof(struct class_14673d360_vtbl) == 232, "");
#define FD_FIELDS_class_14673d360 FD_FIELDS_class_14663e320
struct class_14673d360 { union { struct class_14673d360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14673d360 
#ifdef __cplusplus
struct class_14673d360 * ctor(struct class_14663e220 *a2); struct class_14673d360 * vf2(uint32_t a2); uint64_t vf26(); uint64_t vf28(uint64_t a2, struct s_144d70f10_2 *a3, uint64_t a4); void * vf27(void *a2); void ctor_2(); void vf0(uint64_t a2, uint64_t a3); void vf11(uint32_t a2, struct s_140aa0d40_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14673d360) == 184, "");
#define s_140d04c30_2 class_14663e220

#define s_140d04c30_2 class_14663e220
struct class_14663e220;
struct s_14041fc70_0;

uint64_t class_14673d6b0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_140d04c30_2 *a3);

#ifdef __cplusplus
}
#endif
