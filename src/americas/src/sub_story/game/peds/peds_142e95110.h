#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#define s_142e95110_1 s_14048a690_39

#define FD_SLOTS_class_14638fe50 FD_SLOTS_class_1463fa7c0
struct class_14638fe50_vtbl { FD_SLOTS_class_14638fe50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638fe50_vtbl) == 1056, "");
#define FD_FIELDS_class_14638fe50 FD_FIELDS_class_1463fa7c0
struct class_14638fe50 {
    union {
        struct __attribute__((packed)) { union { struct class_14638fe50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638fe50 };
        struct __attribute__((packed)) { uint8_t _at_class_1465304f0_base[256]; struct class_1465304f0 class_1465304f0_base; };
    };
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint64_t a3); int32_t vf28(); int32_t vf38(); int32_t vf75(struct s_1411b4a70_33 *a2, struct s_140001440_32 *a3); struct class_14638fe50 * ctor(struct s_14048a690_39 *a2); struct class_14638fe50 * ctor_2(struct class_14638fe50 *a2); struct class_14638fe50 * deleting_dtor(uint32_t a2); struct class_14638fe50 * vf4(); struct s_140422260_32 * vf31(); uint64_t vf45(struct s_14006a130_0 *a2); uint64_t vf87();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638fe50) == 2936, "");

struct class_14638fe50;
struct s_14048a690_39;

extern const uint8_t g_14638fe50[];
extern const uint8_t g_146390270[];


#ifdef __cplusplus
}
#endif
