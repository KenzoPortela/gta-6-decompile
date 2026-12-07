#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_1466736d0 FD_SLOTS_class_146727710
struct class_1466736d0_vtbl { FD_SLOTS_class_1466736d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466736d0_vtbl) == 24, "");
#define FD_FIELDS_class_1466736d0 FD_FIELDS_class_146727710
struct class_1466736d0 { union { struct class_1466736d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466736d0 
#ifdef __cplusplus
struct class_1466736d0 * ctor(); struct class_1466736d0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466736d0) == 248, "");

struct class_1466736d0;

void sub_142647210(uint64_t a1, struct class_1466736d0 *a2);

#ifdef __cplusplus
}
#endif
