#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#define s_14225fe60_0 s_14005b720_0

#define FD_SLOTS_class_1461b9510 FD_SLOTS_class_1461a9ca0
struct class_1461b9510_vtbl { FD_SLOTS_class_1461b9510 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b9510_vtbl) == 152, "");
#define FD_FIELDS_class_1461b9510 FD_FIELDS_class_1461a9ca0
struct class_1461b9510 { union { struct class_1461b9510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b9510 
#ifdef __cplusplus
int32_t vf8(struct class_1463178b0 *a2); struct class_1461b9510 * ctor(); struct class_1461b9510 * deleting_dtor(uint32_t a2); uint64_t vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b9510) == 136, "");

struct class_1461b9510;
struct s_14005b720_0;

void sub_14225fe60(struct s_14225fe60_0 *a1, struct class_1461b9510 *a2);

#ifdef __cplusplus
}
#endif
