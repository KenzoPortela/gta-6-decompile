#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

#define FD_SLOTS_class_1461aa270 FD_SLOTS_class_1461a9ca0 \
    fn_t vf19;
struct class_1461aa270_vtbl { FD_SLOTS_class_1461aa270 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461aa270_vtbl) == 160, "");
#define FD_FIELDS_class_1461aa270 FD_FIELDS_class_1461a9ca0
struct class_1461aa270 { union { struct class_1461aa270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461aa270 
#ifdef __cplusplus
uint64_t dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461aa270) == 136, "");

struct class_1461aa270;

uint64_t sub_1422fa540(uint64_t a1, struct class_1461aa270 *a2);

#ifdef __cplusplus
}
#endif
