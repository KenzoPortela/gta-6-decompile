#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_1418e6d80.h"

#define FD_SLOTS_class_1465ecbe0 FD_SLOTS_class_1465ecbb0
struct class_1465ecbe0_vtbl { FD_SLOTS_class_1465ecbe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ecbe0_vtbl) == 40, "");
#define FD_FIELDS_class_1465ecbe0 FD_FIELDS_class_1465ecbb0
struct class_1465ecbe0 { union { struct class_1465ecbe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ecbe0 
#ifdef __cplusplus
struct class_1465ecbe0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ecbe0) == 224, "");

struct class_1465ecbe0;

void sub_1443971b0(uint64_t a1, struct class_1465ecbe0 *a2);

#ifdef __cplusplus
}
#endif
