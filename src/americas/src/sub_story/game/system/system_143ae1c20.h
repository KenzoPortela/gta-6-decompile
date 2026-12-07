#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae1c30.h"

#define FD_SLOTS_class_146528750 FD_SLOTS_class_1465608c0
struct class_146528750_vtbl { FD_SLOTS_class_146528750 } __attribute__((packed));
_Static_assert(sizeof(struct class_146528750_vtbl) == 24, "");
#define FD_FIELDS_class_146528750 FD_FIELDS_class_1465608c0
struct class_146528750 { union { struct class_146528750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146528750 
#ifdef __cplusplus
struct class_146528750 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146528750) == 48, "");

struct class_146528750;

void sub_143ae1c20(uint64_t a1, struct class_146528750 *a2);

#ifdef __cplusplus
}
#endif
