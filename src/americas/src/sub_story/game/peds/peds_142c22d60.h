#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_142c20010.h"

#define FD_SLOTS_class_146348260 FD_SLOTS_class_146348090 \
    fn_t vf18;
struct class_146348260_vtbl { FD_SLOTS_class_146348260 } __attribute__((packed));
_Static_assert(sizeof(struct class_146348260_vtbl) == 152, "");
#define FD_FIELDS_class_146348260 FD_FIELDS_class_146348090
struct class_146348260 { union { struct class_146348260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146348260 
#ifdef __cplusplus
int8_t vf2(struct s_1400739a0_32 *a2, void *a3, void *a4); struct class_146348260 * ctor(struct class_146347ed0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146348260) == 144, "");

struct class_146347ed0;
struct class_146348260;

extern const uint8_t g_146348260[];


#ifdef __cplusplus
}
#endif
