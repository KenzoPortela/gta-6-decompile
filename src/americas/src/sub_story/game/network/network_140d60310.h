#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_140d60310_32 s_140001440_32
#define s_140d603d0_32 s_1400019e0_34

#define FD_SLOTS_class_1466beb80 FD_SLOTS_class_1466c1a00
struct class_1466beb80_vtbl { FD_SLOTS_class_1466beb80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466beb80_vtbl) == 1128, "");
#define FD_FIELDS_class_1466beb80 FD_FIELDS_class_1466c1a00
struct class_1466beb80 { union { struct class_1466beb80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466beb80 
#ifdef __cplusplus
int32_t vf20(); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); struct class_1466beb80 * ctor(struct s_140fdecc0_1 *a2, struct class_146714220 *a3); struct class_1466beb80 * deleting_dtor(uint32_t a2); struct class_1466beb80 * vf4(); uint128_t vf94(); uint64_t vf138(); uint64_t vf140(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466beb80) == 2936, "");
#define s_140d603d0_0 class_1466beb80

struct class_1466beb80;

void sub_140d603d0(struct class_1466beb80 *a1, void *a2);

#ifdef __cplusplus
}
#endif
