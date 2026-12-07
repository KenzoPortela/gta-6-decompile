#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1408ea200.h"

#define FD_SLOTS_class_1465bd170 FD_SLOTS_class_1465bc670
struct class_1465bd170_vtbl { FD_SLOTS_class_1465bd170 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bd170_vtbl) == 248, "");
#define FD_FIELDS_class_1465bd170 FD_FIELDS_class_1465bc670
struct class_1465bd170 { union { struct class_1465bd170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bd170 
#ifdef __cplusplus
struct class_1465bd170 * ctor(struct class_146648c90 *a2); struct class_1465bd170 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bd170) == 152, "");
#define s_141a761f0_32 class_146628a10

struct class_1465bc670;
struct class_1465bd170;

extern const uint8_t g_1465bc670[];

void sub_141a762d0(struct class_1465bc670 *a1);

#ifdef __cplusplus
}
#endif
