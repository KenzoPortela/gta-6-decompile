#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"

#define FD_SLOTS_class_1466d1ac0 FD_SLOTS_class_1466d1700
struct class_1466d1ac0_vtbl { FD_SLOTS_class_1466d1ac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1ac0_vtbl) == 160, "");
#define FD_FIELDS_class_1466d1ac0 FD_FIELDS_class_1466d1700
struct class_1466d1ac0 { union { struct class_1466d1ac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d1ac0 
#ifdef __cplusplus
float vf11(struct s_144ecc180_2 *a2, struct s_144ecc180_3 *a3); struct class_1466d1ac0 * ctor(); struct class_1466d1ac0 * ctor_2(); uint64_t vf13(struct s_144ecc180_2 *a2, struct s_144ecc120_2 *a3); void vf7(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1ac0) == 24, "");

struct class_1466d1ac0;
struct class_1466d2390;
struct class_1466d24d0;

extern const uint8_t g_1466d1ac0[];

void sub_140547bc0(struct class_1466d1ac0 *a1);
uint64_t sub_140547bd0(struct class_1466d1ac0 *a1);
void sub_140547be0(struct class_1466d24d0 *a1, void *a2);
uint64_t sub_140547bf0(struct class_1466d24d0 *a1, void *a2);
void sub_140547c00(struct class_1466d2390 *a1, void *a2);
uint64_t sub_140547c10(struct class_1466d2390 *a1, void *a2);

#ifdef __cplusplus
}
#endif
