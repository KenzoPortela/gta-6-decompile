#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_1444d6230_0 s_14007c4d0_32

#define FD_SLOTS_class_146663530 FD_SLOTS_class_1463fa7c0
struct class_146663530_vtbl { FD_SLOTS_class_146663530 } __attribute__((packed));
_Static_assert(sizeof(struct class_146663530_vtbl) == 1056, "");
#define FD_FIELDS_class_146663530 FD_FIELDS_class_1463fa7c0
struct class_146663530 { union { struct class_146663530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146663530 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); struct class_146663530 * ctor(struct s_1400016d0_33 *a2, uint32_t a3, uint32_t a4); struct class_146663530 * deleting_dtor(uint32_t a2); struct class_146663530 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146663530) == 2936, "");
#define s_1444d6230_32 class_146628a10

struct s_14007c4d0_32;

void sub_1444d6230(struct s_1444d6230_0 *a1, void *a2, uint32_t a3, int32_t a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
