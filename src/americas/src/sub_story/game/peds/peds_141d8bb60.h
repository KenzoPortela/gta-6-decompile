#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"

#define FD_SLOTS_class_1465b5ba8 FD_SLOTS_class_146187b70
struct class_1465b5ba8_vtbl { FD_SLOTS_class_1465b5ba8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b5ba8_vtbl) == 16, "");
#define FD_FIELDS_class_1465b5ba8 FD_FIELDS_class_146187b70
struct class_1465b5ba8 { union { struct class_1465b5ba8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b5ba8 
#ifdef __cplusplus
struct class_1465b5ba8 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_1459ab710_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b5ba8) == 4232, "");
#define s_141d8bb60_0 class_1465b5ba8

struct class_1465b5ba8;

extern uint8_t g_149a62390[];

void sub_141d8bb60(struct class_1465b5ba8 *a1);

#ifdef __cplusplus
}
#endif
