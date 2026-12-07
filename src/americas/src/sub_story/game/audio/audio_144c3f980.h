#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146715f90 FD_SLOTS_class_1463cd890
struct class_146715f90_vtbl { FD_SLOTS_class_146715f90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146715f90_vtbl) == 392, "");
#define FD_FIELDS_class_146715f90 FD_FIELDS_class_1463cd890
struct class_146715f90 { union { struct class_146715f90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146715f90 
#ifdef __cplusplus
uint64_t vf44(); void vf40(struct s_1400525e0_33 *a2, uint32_t a3); void vf42(struct s_1400525e0_33 *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146715f90) == 152, "");

struct class_146715f90;

extern const uint8_t g_146715f90[];

struct class_146715f90 *sub_144c3f980(uint64_t a1);
struct class_146715f90 *sub_144c3f9c0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
