#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"

#define FD_SLOTS_class_146485db0 FD_SLOTS_class_146484c40
struct class_146485db0_vtbl { FD_SLOTS_class_146485db0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485db0_vtbl) == 152, "");
#define FD_FIELDS_class_146485db0 FD_FIELDS_class_146484c40
struct class_146485db0 { union { struct class_146485db0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485db0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485db0) == 336, "");

struct class_146485db0;

struct class_146485db0 *sub_143679640(void);

#ifdef __cplusplus
}
#endif
