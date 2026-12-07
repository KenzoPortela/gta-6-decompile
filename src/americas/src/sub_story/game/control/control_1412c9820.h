#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#define s_1412c9820_0 s_1400016d0_33
#define s_1412c9820_32 s_1400019e0_34

#define FD_SLOTS_class_146212a90 FD_SLOTS_class_14620ae90
struct class_146212a90_vtbl { FD_SLOTS_class_146212a90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146212a90_vtbl) == 1152, "");
#define FD_FIELDS_class_146212a90 FD_FIELDS_class_14620ae90
struct class_146212a90 { union { struct class_146212a90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146212a90 
#ifdef __cplusplus
int32_t vf86(struct class_1462e6510 *a2); int32_t vf97(struct s_1400016d0_33 *a2); int8_t vf2(struct s_141f9ff80_1 *a2); int8_t vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3); struct class_146212a90 * ctor(float a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8); struct class_146212a90 * vf140(); void * vf59(void *a2); void vf95(struct s_140001440_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146212a90) == 1640, "");

struct s_1400016d0_33;

void sub_1412c9820(struct s_1412c9820_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
