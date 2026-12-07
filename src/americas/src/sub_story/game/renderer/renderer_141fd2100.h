#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9850.h"

#define FD_SLOTS_class_14651be30 FD_SLOTS_class_14651be60
struct class_14651be30_vtbl { FD_SLOTS_class_14651be30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651be30_vtbl) == 48, "");
#define FD_FIELDS_class_14651be30 FD_FIELDS_class_14651be60
struct class_14651be30 { union { struct class_14651be30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651be30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651be30) == 64, "");

struct class_14651be30;

struct class_14651be30 *sub_141fd2100(void);

#ifdef __cplusplus
}
#endif
