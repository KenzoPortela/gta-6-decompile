#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"

#define FD_SLOTS_class_14639a458 FD_SLOTS_class_146187b70
struct class_14639a458_vtbl { FD_SLOTS_class_14639a458 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639a458_vtbl) == 16, "");
#define FD_FIELDS_class_14639a458 FD_FIELDS_class_146187b70
struct class_14639a458 { union { struct class_14639a458_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639a458 
#ifdef __cplusplus
struct class_14639a458 * ctor(); struct class_14639a458 * deleting_dtor(uint32_t a2); void dtor(); void vf1(struct s_140086830_43 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639a458) == 4232, "");
#define s_140b0a170_0 class_14639a458

struct class_14639a458;

void sub_140b0a160(void);
void sub_140b0a170(struct class_14639a458 *a1);

#ifdef __cplusplus
}
#endif
