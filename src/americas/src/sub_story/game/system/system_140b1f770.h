#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#define s_140b1f940_32 s_1405608c0_32

#define FD_SLOTS_class_146648c90 FD_SLOTS_class_1466415a0
struct class_146648c90_vtbl { FD_SLOTS_class_146648c90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648c90_vtbl) == 24, "");
#define FD_FIELDS_class_146648c90 FD_FIELDS_class_1466415a0
struct class_146648c90 { union { struct class_146648c90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648c90 
#ifdef __cplusplus
struct class_1465bd170 * vf1(); struct class_146648c90 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648c90) == 80, "");
#define s_140b1f800_0 class_1465bc670
#define s_140b1f940_0 class_146648c90

struct class_1465bc670;
struct class_146648c90;

void sub_140b1f940(struct class_146648c90 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint32_t a9, uint64_t a10);

#ifdef __cplusplus
}
#endif
