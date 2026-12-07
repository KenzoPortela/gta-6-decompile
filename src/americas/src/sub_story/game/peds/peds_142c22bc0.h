#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_142c20010.h"

#define FD_SLOTS_class_146348300 FD_SLOTS_class_146348090 \
    fn_t vf18;
struct class_146348300_vtbl { FD_SLOTS_class_146348300 } __attribute__((packed));
_Static_assert(sizeof(struct class_146348300_vtbl) == 152, "");
#define FD_FIELDS_class_146348300 FD_FIELDS_class_146348090
struct class_146348300 { union { struct class_146348300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146348300 
#ifdef __cplusplus
int8_t vf2(struct s_142c22c10_1 *a2, void *a3, void *a4); struct class_146348300 * ctor(struct class_146347f10 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146348300) == 144, "");

struct class_146347f10;
struct class_146348300;

extern const uint8_t g_146348300[];


#ifdef __cplusplus
}
#endif
