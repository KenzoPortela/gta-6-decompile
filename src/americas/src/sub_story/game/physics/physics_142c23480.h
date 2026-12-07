#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_142c20010.h"

#define FD_SLOTS_class_146348120 FD_SLOTS_class_146348090 \
    fn_t vf18;
struct class_146348120_vtbl { FD_SLOTS_class_146348120 } __attribute__((packed));
_Static_assert(sizeof(struct class_146348120_vtbl) == 152, "");
#define FD_FIELDS_class_146348120 FD_FIELDS_class_146348090
struct class_146348120 { union { struct class_146348120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146348120 
#ifdef __cplusplus
float sub_142c23590(struct s_1420ad3a0_0 *a2); int8_t vf2(struct s_14057eb70_47 *a2, void *a3, void *a4); struct class_146348120 * ctor(struct class_146347e50 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146348120) == 144, "");

struct class_146347e50;
struct class_146348120;

extern const uint8_t g_146348120[];


#ifdef __cplusplus
}
#endif
