#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e22d0.h"

#define FD_SLOTS_class_1461ade80 FD_SLOTS_class_1461ade40
struct class_1461ade80_vtbl { FD_SLOTS_class_1461ade80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ade80_vtbl) == 56, "");
#define FD_FIELDS_class_1461ade80 FD_FIELDS_class_1461ade40
struct class_1461ade80 { union { struct class_1461ade80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ade80 
#ifdef __cplusplus
struct class_1461ade80 * ctor(); struct class_1461ade80 * ctor_2(); struct class_1461ade80 * deleting_dtor(uint32_t a2); uint64_t class_1461addb0__vf3_off1(); uint64_t class_1461addb0__vf4_off1(); uint64_t class_1461addb0__vf6_off1(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ade80) == 408, "");
#define s_14031f700_0 class_1461ade80

#define s_14031f700_0 class_1461ade80
struct class_1461ade80;

uint64_t sub_14031f700(struct s_14031f700_0 *a1);

#ifdef __cplusplus
}
#endif
