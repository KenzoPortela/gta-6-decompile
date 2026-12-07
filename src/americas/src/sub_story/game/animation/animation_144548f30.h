#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"

#define FD_SLOTS_class_14662bcc0 FD_SLOTS_class_1461d2110
struct class_14662bcc0_vtbl { FD_SLOTS_class_14662bcc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662bcc0_vtbl) == 288, "");
#define FD_FIELDS_class_14662bcc0 FD_FIELDS_class_1461d2110
struct class_14662bcc0 { union { struct class_14662bcc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662bcc0 
#ifdef __cplusplus
struct class_14662bcc0 * ctor(uint64_t a2); struct class_14662bcc0 * deleting_dtor(uint32_t a2); uint64_t vf15(int32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662bcc0) == 1640, "");
#define s_144548f30_32 class_146628a10

struct class_14662bcc0;

extern const uint8_t g_14662bcc0[];
extern uint64_t g_149e2e8d8;

uint64_t class_14662feb0__vf1(uint64_t a1, uint64_t a2);
uint64_t sub_144548ff0(void);
void *class_14662feb0__vf4(uint64_t a1, void *a2);
uint64_t class_14662feb0__vf5(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
