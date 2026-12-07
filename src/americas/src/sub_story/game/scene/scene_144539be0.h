#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"

#define FD_SLOTS_class_14662e570 FD_SLOTS_class_1461d2110
struct class_14662e570_vtbl { FD_SLOTS_class_14662e570 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662e570_vtbl) == 288, "");
#define FD_FIELDS_class_14662e570 FD_FIELDS_class_1461d2110
struct class_14662e570 { union { struct class_14662e570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662e570 
#ifdef __cplusplus
int8_t vf25(); struct class_14662e570 * ctor(uint64_t a2); struct class_14662e570 * deleting_dtor(uint32_t a2); uint64_t vf15(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662e570) == 1640, "");
#define s_144539be0_32 class_146628a10

struct class_14662e570;

extern const uint8_t g_14662e570[];
extern uint64_t g_14a01e758;

uint64_t class_1466306f0__vf1(uint64_t a1, uint64_t a2);
void *class_1466306f0__vf4(uint64_t a1, void *a2);
uint64_t class_1466306f0__vf5(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
