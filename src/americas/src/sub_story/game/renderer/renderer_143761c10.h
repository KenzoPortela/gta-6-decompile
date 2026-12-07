#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_143761c60.h"

#define FD_SLOTS_class_146505710 FD_SLOTS_class_146505680
struct class_146505710_vtbl { FD_SLOTS_class_146505710 } __attribute__((packed));
_Static_assert(sizeof(struct class_146505710_vtbl) == 40, "");
#define FD_FIELDS_class_146505710 FD_FIELDS_class_146505680
struct class_146505710 { union { struct class_146505710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146505710 
#ifdef __cplusplus
struct class_146505710 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146505710) == 56, "");

struct class_146505710;

void sub_143761c10(uint64_t a1, struct class_146505710 *a2);

#ifdef __cplusplus
}
#endif
