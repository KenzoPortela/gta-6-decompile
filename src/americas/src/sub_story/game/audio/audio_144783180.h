#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#define s_1448b55a0_1 s_140004ce0_1

#define FD_SLOTS_class_146678780 FD_SLOTS_class_14668b560
struct class_146678780_vtbl { FD_SLOTS_class_146678780 } __attribute__((packed));
_Static_assert(sizeof(struct class_146678780_vtbl) == 184, "");
#define FD_FIELDS_class_146678780 FD_FIELDS_class_14668b560
struct class_146678780 { union { struct class_146678780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146678780 
#ifdef __cplusplus
__regs_t vf5(struct s_14005c400_0 *a2); struct class_146678780 * ctor(void *a2); struct class_146678780 * vf0(uint32_t a2); void ctor_2(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146678780) == 248, "");

#define s_1448b55a0_0 class_146678780
struct class_146678780;
struct s_140004ce0_1;

uint64_t sub_144783180(struct s_1448b55a0_1 *a1, struct s_1448b55a0_0 *a2);

#ifdef __cplusplus
}
#endif
