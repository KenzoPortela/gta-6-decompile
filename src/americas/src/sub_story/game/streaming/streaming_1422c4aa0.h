#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

#define FD_SLOTS_class_1461a81b0 FD_SLOTS_class_14619f590
struct class_1461a81b0_vtbl { FD_SLOTS_class_1461a81b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a81b0_vtbl) == 856, "");
#define FD_FIELDS_class_1461a81b0 FD_FIELDS_class_14619f590 \
    uint64_t f0x1d0_64;
struct class_1461a81b0 { union { struct class_1461a81b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a81b0 
#ifdef __cplusplus
int8_t vf3(void *a2); struct s_141e18520_0 * vf26(); uint64_t vf42(); void vf51(); void vf53();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a81b0) == 472, "");

struct class_1461a81b0;

extern const uint8_t g_1461a7e28[];
extern const uint8_t g_1461a7e38[];
extern const uint8_t g_1461a7e48[];
extern const uint8_t g_1461a7e58[];
extern const uint8_t g_1461a7e68[];
extern const uint8_t g_1461a81b0[];
extern const uint8_t g_1461a8510[];

void sub_1422c4aa0(uint64_t a1, struct class_1461a81b0 *a2);

#ifdef __cplusplus
}
#endif
