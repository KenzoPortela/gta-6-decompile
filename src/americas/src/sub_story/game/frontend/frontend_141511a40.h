#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"

#define FD_SLOTS_class_1466d1440 FD_SLOTS_class_1466d1340
struct class_1466d1440_vtbl { FD_SLOTS_class_1466d1440 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1440_vtbl) == 64, "");
#define FD_FIELDS_class_1466d1440 FD_FIELDS_class_1466d1340
struct class_1466d1440 { union { struct class_1466d1440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d1440 
#ifdef __cplusplus
struct class_1466d1440 * ctor(void *a2); uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1440) == 420, "");

struct class_1466d1440;

extern const uint8_t g_1466d1440[];

void sub_141511a40(struct class_1466d1440 *a1, void *a2);

#ifdef __cplusplus
}
#endif
