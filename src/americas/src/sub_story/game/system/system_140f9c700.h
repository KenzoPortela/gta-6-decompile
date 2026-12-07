#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_140f9c700_32 s_1402621f0_32

#define FD_SLOTS_class_14662b5f0 FD_SLOTS_class_1461d2110
struct class_14662b5f0_vtbl { FD_SLOTS_class_14662b5f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662b5f0_vtbl) == 288, "");
#define FD_FIELDS_class_14662b5f0 FD_FIELDS_class_1461d2110
struct class_14662b5f0 { union { struct class_14662b5f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662b5f0 
#ifdef __cplusplus
struct class_14662b5f0 * ctor(uint64_t a2); struct class_14662b5f0 * deleting_dtor(uint32_t a2); uint64_t vf15(int32_t a2); uint64_t vf2(); void vf33();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662b5f0) == 1640, "");

struct class_14662b5f0;

uint64_t sub_140f9c790(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
