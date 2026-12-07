#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"

#define FD_SLOTS_class_14667a520 FD_SLOTS_class_14667a2e0
struct class_14667a520_vtbl { FD_SLOTS_class_14667a520 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667a520_vtbl) == 144, "");
#define FD_FIELDS_class_14667a520 FD_FIELDS_class_14667a2e0
struct class_14667a520 { union { struct class_14667a520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667a520 
#ifdef __cplusplus
int32_t vf17(); int8_t vf1(); int8_t vf4(uint32_t a2); int8_t vf5(uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5); struct class_14667a520 * ctor(void *a2); struct class_14667a520 * ctor_2(); struct class_14667a520 * deleting_dtor(uint32_t a2); struct class_14667a520 * vf2(); uint64_t vf3(struct s_140086830_43 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667a520) == 856, "");

struct class_14667a520;

struct class_14667a520 *sub_1447a8b70(void);

#ifdef __cplusplus
}
#endif
