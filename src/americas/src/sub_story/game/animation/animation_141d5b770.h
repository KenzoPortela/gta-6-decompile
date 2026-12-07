#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_141d5b770_32 s_1400016d0_33
#define s_141d5b840_32 s_1400016d0_33
#define s_141d5b840_33 s_140001440_34
#define s_141d5b840_34 s_140002320_36
#define s_141d5b840_35 s_140001440_34

#define FD_SLOTS_class_146519cc0 FD_SLOTS_class_1463fa7c0
struct class_146519cc0_vtbl { FD_SLOTS_class_146519cc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146519cc0_vtbl) == 1056, "");
#define FD_FIELDS_class_146519cc0 FD_FIELDS_class_1463fa7c0
struct class_146519cc0 { union { struct class_146519cc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146519cc0 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); struct class_146519cc0 * ctor(); struct class_146519cc0 * deleting_dtor(uint32_t a2); struct class_146519cc0 * vf4(); uint64_t vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146519cc0) == 2936, "");
#define s_141d5b840_0 class_1463ca1c0

struct class_146519cc0;
#define s_141d5b840_0 class_1463ca1c0
struct class_1463ca1c0;

void sub_141d5b840(struct s_141d5b840_0 *a1);

#ifdef __cplusplus
}
#endif
