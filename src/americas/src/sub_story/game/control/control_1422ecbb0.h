#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_1422ecb30.h"

#define FD_SLOTS_class_1461b16e0 FD_SLOTS_class_1461afed0
struct class_1461b16e0_vtbl { FD_SLOTS_class_1461b16e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b16e0_vtbl) == 56, "");
#define FD_FIELDS_class_1461b16e0 FD_FIELDS_class_1461afed0
struct class_1461b16e0 { union { struct class_1461b16e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b16e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b16e0) == 48, "");

struct class_1461b16e0;

extern const uint8_t g_1461b16e0[];

struct class_1461b16e0 *sub_1422ecbb0(void);
void sub_1422ecbf0(uint64_t a1, struct class_1461b16e0 *a2);

#ifdef __cplusplus
}
#endif
