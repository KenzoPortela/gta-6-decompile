#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#define s_1415a7cf0_0 s_14003d350_38

#define FD_SLOTS_class_146194c40 FD_SLOTS_class_14671a150
struct class_146194c40_vtbl { FD_SLOTS_class_146194c40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146194c40_vtbl) == 128, "");
#define FD_FIELDS_class_146194c40 FD_FIELDS_class_14671a150
struct class_146194c40 { union { struct class_146194c40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146194c40 
#ifdef __cplusplus
struct class_146194c40 * ctor(); struct class_146194c40 * deleting_dtor(uint32_t a2); uint64_t vf7(uint64_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146194c40) == 88, "");

struct class_146194c40;

extern uint64_t g_1474fa598;

int8_t sub_1415a7cf0(struct class_146194c40 *a1);

#ifdef __cplusplus
}
#endif
