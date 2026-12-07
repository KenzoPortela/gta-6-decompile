#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_1414e62f0_1 s_1400016d0_33
#define s_1414e65f0_1 s_1400016d0_33
#define s_1414e6720_32 s_1400016d0_33
#define s_1414e6860_1 s_1400016d0_33

#define FD_SLOTS_class_1466d9f80 FD_SLOTS_class_1463fa7c0
struct class_1466d9f80_vtbl { FD_SLOTS_class_1466d9f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d9f80_vtbl) == 1056, "");
#define FD_FIELDS_class_1466d9f80 FD_FIELDS_class_1463fa7c0
struct class_1466d9f80 { union { struct class_1466d9f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d9f80 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); int32_t vf28(); int8_t vf75(struct s_140afd4b0_33 *a2); struct class_1466d9f80 * ctor(struct s_14048a690_39 *a2, float a3, struct s_1400016d0_33 *a4, uint32_t a5, uint8_t a6); struct class_1466d9f80 * ctor_2(struct s_1400016d0_33 *a2, float a3, struct s_1400016d0_33 *a4, uint32_t a5); struct class_1466d9f80 * ctor_3(void *a2, float a3); struct class_1466d9f80 * deleting_dtor(uint32_t a2); struct class_1466d9f80 * vf4(); uint64_t vf30(); void vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d9f80) == 2936, "");
#define s_1414e62f0_0 class_1466d9f80
#define s_1414e64a0_0 class_1466d9f80
#define s_1414e6520_0 class_1466d9f80
#define s_1414e65f0_0 class_1466d9f80
#define s_1414e6720_0 class_1466d9f80
#define s_1414e6860_0 class_1466d9f80

struct class_1466d9f80;
struct class_1466e16e8;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_1414e62f0(struct class_1466d9f80 *a1, struct s_1414e62f0_1 *a2);
void sub_1414e64a0(struct class_1466d9f80 *a1);
void sub_1414e6520(struct class_1466d9f80 *a1, struct class_1466e16e8 *a2);
void sub_1414e65f0(struct class_1466d9f80 *a1, struct s_1414e65f0_1 *a2);
float sub_1414e6720(struct class_1466d9f80 *a1);
void sub_1414e6860(struct class_1466d9f80 *a1, struct s_1414e6860_1 *a2);

#ifdef __cplusplus
}
#endif
