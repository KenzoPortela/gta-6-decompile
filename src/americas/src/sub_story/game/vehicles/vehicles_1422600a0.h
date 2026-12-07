#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#define s_1422600a0_0 s_14005b720_0

#define FD_SLOTS_class_1461b9460 FD_SLOTS_class_1461a9ca0 \
    fn_t vf19__purecall; \
    fn_t vf20__purecall; \
    fn_t vf21__purecall;
struct class_1461b9460_vtbl { FD_SLOTS_class_1461b9460 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b9460_vtbl) == 176, "");
#define FD_FIELDS_class_1461b9460 FD_FIELDS_class_1461a9ca0
struct class_1461b9460 { union { struct class_1461b9460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b9460 
#ifdef __cplusplus
int32_t vf8(struct class_1463178b0 *a2); struct class_1461b9460 * ctor(); void vf14();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b9460) == 136, "");

struct class_1461b9460;
struct s_14005b720_0;

void sub_1422600a0(struct s_1422600a0_0 *a1, struct class_1461b9460 *a2);

#ifdef __cplusplus
}
#endif
