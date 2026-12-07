#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"

#define FD_SLOTS_class_146698188 FD_SLOTS_class_1466950a0
struct class_146698188_vtbl { FD_SLOTS_class_146698188 } __attribute__((packed));
_Static_assert(sizeof(struct class_146698188_vtbl) == 16, "");
#define FD_FIELDS_class_146698188 FD_FIELDS_class_1466950a0
struct class_146698188 { union { struct class_146698188_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146698188 
#ifdef __cplusplus
struct class_146698188 * ctor(); struct class_146698188 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146698188) == 408, "");

struct class_146698188;

void sub_1449417a0(uint64_t a1, struct class_146698188 *a2);

#ifdef __cplusplus
}
#endif
