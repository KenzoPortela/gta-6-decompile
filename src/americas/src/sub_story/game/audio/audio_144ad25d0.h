#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"

#define FD_SLOTS_class_1466d2070 FD_SLOTS_class_1466d1700
struct class_1466d2070_vtbl { FD_SLOTS_class_1466d2070 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d2070_vtbl) == 160, "");
#define FD_FIELDS_class_1466d2070 FD_FIELDS_class_1466d1700
struct class_1466d2070 { union { struct class_1466d2070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d2070 
#ifdef __cplusplus
struct class_1466d2070 * ctor(); struct class_1466d2070 * ctor_2(void *a2); struct class_1466d2070 * deleting_dtor(uint32_t a2); uint64_t vf11(void *a2, void *a3); void vf13(void *a2, struct s_140004ce0_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d2070) == 24, "");

struct class_1466d2070;

extern const uint8_t g_1466d2070[];

struct class_1466d2070 *sub_144ad25d0(void);
void sub_144ad2600(uint64_t a1, struct class_1466d2070 *a2);

#ifdef __cplusplus
}
#endif
