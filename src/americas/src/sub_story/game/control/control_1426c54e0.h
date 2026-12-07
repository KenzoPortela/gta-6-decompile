#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_1426c54e0_1 s_140001440_32

#define FD_SLOTS_class_14620b310 FD_SLOTS_class_14620d720
struct class_14620b310_vtbl { FD_SLOTS_class_14620b310 } __attribute__((packed));
_Static_assert(sizeof(struct class_14620b310_vtbl) == 1120, "");
#define FD_FIELDS_class_14620b310 FD_FIELDS_class_14620d720
struct class_14620b310 { union { struct class_14620b310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14620b310 
#ifdef __cplusplus
int32_t vf86(struct s_140001440_32 *a2); struct class_14620b310 * ctor(struct s_14003d350_38 *a2); struct class_14620b310 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14620b310) == 1640, "");

struct s_140001440_32;
#define s_145245880_0 class_14620b310
struct class_14620b310;

int32_t sub_1426c54e0(struct s_145245880_0 *a1, struct s_1426c54e0_1 *a2);

#ifdef __cplusplus
}
#endif
