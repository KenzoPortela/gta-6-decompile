#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"

#define FD_SLOTS_class_14662cb70 FD_SLOTS_class_1461d2110
struct class_14662cb70_vtbl { FD_SLOTS_class_14662cb70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662cb70_vtbl) == 288, "");
#define FD_FIELDS_class_14662cb70 FD_FIELDS_class_1461d2110
struct class_14662cb70 { union { struct class_14662cb70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662cb70 
#ifdef __cplusplus
int8_t vf24(); struct class_14662cb70 * ctor(uint64_t a2); struct class_14662cb70 * deleting_dtor(uint32_t a2); uint64_t vf15(int32_t a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662cb70) == 1640, "");
#define s_144543e40_32 class_146628a10

struct class_14662cb70;

extern const uint8_t g_14662cb70[];
extern uint64_t g_14aa4d6b0;

uint64_t class_146630120__vf1(uint64_t a1, uint64_t a2);
void *class_146630120__vf4(uint64_t a1, void *a2);
uint64_t class_146630120__vf5(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
