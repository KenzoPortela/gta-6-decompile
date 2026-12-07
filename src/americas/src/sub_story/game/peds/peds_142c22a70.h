#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_142c20010.h"

#define FD_SLOTS_class_1463483a0 FD_SLOTS_class_146348090 \
    fn_t vf18;
struct class_1463483a0_vtbl { FD_SLOTS_class_1463483a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463483a0_vtbl) == 152, "");
#define FD_FIELDS_class_1463483a0 FD_FIELDS_class_146348090
struct class_1463483a0 { union { struct class_1463483a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463483a0 
#ifdef __cplusplus
int8_t vf2(struct s_142c22ac0_1 *a2, void *a3, void *a4); struct class_1463483a0 * ctor(struct class_146347f50 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463483a0) == 144, "");

struct class_146347f50;
struct class_1463483a0;

extern const uint8_t g_1463483a0[];


#ifdef __cplusplus
}
#endif
