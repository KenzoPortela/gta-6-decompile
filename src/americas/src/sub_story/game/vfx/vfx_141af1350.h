#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_141af14b0_32 s_14000a690_32

#define FD_SLOTS_class_1466bde30 FD_SLOTS_class_1466c1a00
struct class_1466bde30_vtbl { FD_SLOTS_class_1466bde30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466bde30_vtbl) == 1128, "");
#define FD_FIELDS_class_1466bde30 FD_FIELDS_class_1466c1a00
struct class_1466bde30 { union { struct class_1466bde30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466bde30 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); int32_t vf28(); struct class_1466bde30 * ctor(struct s_140fdecc0_1 *a2, float a3, uint8_t a4); struct class_1466bde30 * vf4(); void * vf138();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466bde30) == 2936, "");
#define s_141af1410_32 class_14632f570
#define s_141af1410_0 class_1463ca1c0

struct class_1466bde30;

void sub_141af1410(struct class_1466bde30 *a1);
int8_t sub_141af14b0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
