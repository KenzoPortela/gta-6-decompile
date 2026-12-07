#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_1422eb3d0.h"

#define FD_SLOTS_class_1461ae5f0 FD_SLOTS_class_1461b1ac0
struct class_1461ae5f0_vtbl { FD_SLOTS_class_1461ae5f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ae5f0_vtbl) == 64, "");
#define FD_FIELDS_class_1461ae5f0 FD_FIELDS_class_1461b1ac0
struct class_1461ae5f0 { union { struct class_1461ae5f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ae5f0 
#ifdef __cplusplus
struct class_1461ae5f0 * ctor(); struct class_1461ae5f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ae5f0) == 48, "");

struct class_1461ae5f0;

extern const uint8_t g_1461ae5f0[];

struct class_1461ae5f0 *sub_1422eb360(void);
void sub_1422eb390(uint64_t a1, struct class_1461ae5f0 *a2);

#ifdef __cplusplus
}
#endif
