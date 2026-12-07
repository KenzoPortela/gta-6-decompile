#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

#define FD_SLOTS_class_1461bd570 FD_SLOTS_class_1461a9ca0
struct class_1461bd570_vtbl { FD_SLOTS_class_1461bd570 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bd570_vtbl) == 152, "");
#define FD_FIELDS_class_1461bd570 FD_FIELDS_class_1461a9ca0
struct class_1461bd570 { union { struct class_1461bd570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bd570 
#ifdef __cplusplus
uint64_t vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bd570) == 136, "");

struct class_1461bd570;

extern const uint8_t g_1461bd570[];

void sub_1423486a0(uint64_t a1, struct class_1461bd570 *a2);

#ifdef __cplusplus
}
#endif
