#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_141b1d7c0_32 s_140080cb0_32

#define FD_SLOTS_class_1466b19f0 FD_SLOTS_class_1466c1a00
struct class_1466b19f0_vtbl { FD_SLOTS_class_1466b19f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466b19f0_vtbl) == 1128, "");
#define FD_FIELDS_class_1466b19f0 FD_FIELDS_class_1466c1a00
struct class_1466b19f0 { union { struct class_1466b19f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466b19f0 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); struct class_1466b19f0 * ctor(struct s_140fdecc0_1 *a2, uint8_t a3); struct class_1466b19f0 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466b19f0) == 2936, "");
#define s_141b1d850_0 class_1466b19f0

struct class_1466b19f0;

void sub_141b1d850(struct class_1466b19f0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
