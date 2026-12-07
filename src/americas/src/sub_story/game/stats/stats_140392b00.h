#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"

#define FD_SLOTS_class_146546e30 FD_SLOTS_class_146187b70
struct class_146546e30_vtbl { FD_SLOTS_class_146546e30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146546e30_vtbl) == 16, "");
#define FD_FIELDS_class_146546e30 FD_FIELDS_class_146187b70
struct class_146546e30 { union { struct class_146546e30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146546e30 
#ifdef __cplusplus
struct class_146546e30 * ctor_2(); struct class_146546e30 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_140d00c90_1 *a2); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146546e30) == 4232, "");
#define s_140392b00_0 class_146546e30

#define s_140392b00_0 class_146546e30
struct class_146546e30;

int8_t sub_140392b00(struct s_140392b00_0 *a1);

#ifdef __cplusplus
}
#endif
