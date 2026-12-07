#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_141a32780.h"
#define s_142318720_0 s_14052fd40_0
#define s_142318720_1 s_14052fd40_0
#define s_142318720_32 s_14052fd70_32
#define s_142318720_33 s_14052fd70_32

#define FD_SLOTS_class_1461aced0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1461aced0_vtbl { FD_SLOTS_class_1461aced0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461aced0_vtbl) == 64, "");
#define FD_FIELDS_class_1461aced0 FD_FIELDS_class_1461adb50
struct class_1461aced0 { union { struct class_1461aced0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461aced0 
#ifdef __cplusplus
struct class_1461aced0 * ctor(uint32_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461aced0) == 20, "");

struct class_1461aced0;
struct s_14052fd40_0;
struct s_14052fd40_0;

extern const uint8_t g_1461aced0[];

void sub_142318720(struct s_142318720_0 *a1, struct s_142318720_1 *a2);

#ifdef __cplusplus
}
#endif
