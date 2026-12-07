#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"

#define FD_SLOTS_class_1466d2110 FD_SLOTS_class_1466d1700
struct class_1466d2110_vtbl { FD_SLOTS_class_1466d2110 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d2110_vtbl) == 160, "");
#define FD_FIELDS_class_1466d2110 FD_FIELDS_class_1466d1700
struct class_1466d2110 { union { struct class_1466d2110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d2110 
#ifdef __cplusplus
struct class_1466d2110 * ctor(); struct class_1466d2110 * ctor_2(void *a2); struct class_1466d2110 * deleting_dtor(uint32_t a2); uint64_t vf11(void *a2, struct s_14013e810_0 *a3); uint64_t vf8(); void vf13(void *a2, struct s_140e9d660_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d2110) == 24, "");

struct class_1466d2110;

extern const uint8_t g_1466d2110[];

struct class_1466d2110 *sub_144ad20a0(void);
void sub_144ad20d0(uint64_t a1, struct class_1466d2110 *a2);

#ifdef __cplusplus
}
#endif
