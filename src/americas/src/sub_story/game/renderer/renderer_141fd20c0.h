#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9850.h"

#define FD_SLOTS_class_146369900 FD_SLOTS_class_14651be60
struct class_146369900_vtbl { FD_SLOTS_class_146369900 } __attribute__((packed));
_Static_assert(sizeof(struct class_146369900_vtbl) == 48, "");
#define FD_FIELDS_class_146369900 FD_FIELDS_class_14651be60
struct class_146369900 { union { struct class_146369900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146369900 } __attribute__((packed));
_Static_assert(sizeof(struct class_146369900) == 64, "");

struct class_146369900;

extern const uint8_t g_146369900[];

struct class_146369900 *sub_141fd20c0(void);

#ifdef __cplusplus
}
#endif
