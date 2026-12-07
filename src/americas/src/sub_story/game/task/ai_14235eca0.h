#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_1461bff90 FD_SLOTS_class_146727710
struct class_1461bff90_vtbl { FD_SLOTS_class_1461bff90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bff90_vtbl) == 24, "");
#define FD_FIELDS_class_1461bff90 FD_FIELDS_class_146727710
struct class_1461bff90 { union { struct class_1461bff90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bff90 
#ifdef __cplusplus
struct class_1461bff90 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bff90) == 248, "");

struct class_1461bff90;

void sub_14235eca0(uint64_t a1, struct class_1461bff90 *a2);

#ifdef __cplusplus
}
#endif
