#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

#define FD_SLOTS_class_1461b0380 FD_SLOTS_class_1461a9ca0 \
    fn_t vf19;
struct class_1461b0380_vtbl { FD_SLOTS_class_1461b0380 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0380_vtbl) == 160, "");
#define FD_FIELDS_class_1461b0380 FD_FIELDS_class_1461a9ca0
struct class_1461b0380 { union { struct class_1461b0380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b0380 
#ifdef __cplusplus
struct class_1461b0380 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0380) == 136, "");

struct class_1461b0380;

void sub_1422fbe20(uint64_t a1, struct class_1461b0380 *a2);

#ifdef __cplusplus
}
#endif
