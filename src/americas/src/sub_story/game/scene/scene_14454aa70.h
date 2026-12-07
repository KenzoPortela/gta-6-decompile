#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"

#define FD_SLOTS_class_14662b3b0 FD_SLOTS_class_1461d2110
struct class_14662b3b0_vtbl { FD_SLOTS_class_14662b3b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662b3b0_vtbl) == 288, "");
#define FD_FIELDS_class_14662b3b0 FD_FIELDS_class_1461d2110
struct class_14662b3b0 { union { struct class_14662b3b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662b3b0 
#ifdef __cplusplus
int32_t vf1(); struct class_14662b3b0 * ctor(uint64_t a2); struct class_14662b3b0 * deleting_dtor(uint32_t a2); uint64_t vf15(uint32_t a2); uint64_t vf2(); uint64_t vf31(); uint64_t vf33(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662b3b0) == 1640, "");
#define s_14454aa70_32 class_146628a10

struct class_14662b3b0;

extern const uint8_t g_14662b3b0[];

uint64_t class_14662fd00__vf1(uint64_t a1, uint64_t a2);
uint64_t sub_14454ab30(void);
void *class_14662fd00__vf4(uint64_t a1, void *a2);
uint64_t class_14662fd00__vf5(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
