#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_1401feed0.h"

#define FD_SLOTS_class_14668b7a0 FD_SLOTS_class_14668b6e0 \
    fn_t vf23;
struct class_14668b7a0_vtbl { FD_SLOTS_class_14668b7a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668b7a0_vtbl) == 192, "");
#define FD_FIELDS_class_14668b7a0 FD_FIELDS_class_14668b6e0
struct class_14668b7a0 { union { struct class_14668b7a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668b7a0 
#ifdef __cplusplus
struct class_14668b7a0 * ctor_2(uint64_t a2, uint8_t a3, uint8_t a4); void ctor(); void vf1(); void vf23(float a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668b7a0) == 248, "");
#define s_1401d7270_0 class_146676680
#define s_1401d72c0_1 class_146676680

struct class_14668b7a0;
#define s_1401d72c0_1 class_146676680
struct class_146676680;

void sub_1401d7270(struct class_14668b7a0 *a1, uint64_t a2, void *a3);
void sub_1401d72c0(struct class_14668b7a0 *a1, struct s_1401d72c0_1 *a2);

#ifdef __cplusplus
}
#endif
