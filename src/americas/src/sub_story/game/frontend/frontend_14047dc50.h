#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_14047dca0_1 s_14000a690_32

#define FD_SLOTS_class_1466b0810 FD_SLOTS_class_1466c1a00
struct class_1466b0810_vtbl { FD_SLOTS_class_1466b0810 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466b0810_vtbl) == 1128, "");
#define FD_FIELDS_class_1466b0810 FD_FIELDS_class_1466c1a00
struct class_1466b0810 { union { struct class_1466b0810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466b0810 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); struct class_1466b0810 * ctor(struct s_140fdecc0_1 *a2); struct class_1466b0810 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466b0810) == 2936, "");
#define s_14047dca0_0 class_1463ca1c0

struct class_1466b0810;
struct s_14000a690_32;

void sub_14047dca0(struct class_1466b0810 *a1, struct s_14047dca0_1 *a2);
uint128_t sub_14047de40(uint16_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
