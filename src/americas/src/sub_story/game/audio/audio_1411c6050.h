#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_1411c6050_32 s_1400016d0_33
#define s_1411c60d0_32 s_1400016d0_33
#define s_1411c6050_33 s_140aa7f60_32
#define s_1411c60d0_33 s_1400668b0_32
#define s_1411c6130_0 s_140007210_32

#define FD_SLOTS_class_14665ade0 FD_SLOTS_class_1463fa7c0
struct class_14665ade0_vtbl { FD_SLOTS_class_14665ade0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14665ade0_vtbl) == 1056, "");
#define FD_FIELDS_class_14665ade0 FD_FIELDS_class_1463fa7c0
struct class_14665ade0 { union { struct class_14665ade0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14665ade0 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); int32_t vf28(); struct class_14665ade0 * ctor(void *a2, float a3, uint8_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9); struct class_14665ade0 * ctor_2(); struct class_14665ade0 * deleting_dtor(uint32_t a2); struct class_14665ade0 * vf4(); uint64_t vf87();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14665ade0) == 2936, "");
#define s_1411c60d0_0 class_14665ade0

struct class_14665ade0;
struct s_140007210_32;

extern uint32_t g_14a94afdc;
extern uint32_t g_14a94b2dc;

void sub_1411c60d0(struct class_14665ade0 *a1);
void sub_1411c6130(struct s_1411c6130_0 *a1, void *a2);
int8_t sub_1411c6170(void *a1);

#ifdef __cplusplus
}
#endif
