#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#define s_140fac220_0 s_1400016d0_33

#define FD_SLOTS_class_1462a00a0 FD_SLOTS_class_1467149b0
struct class_1462a00a0_vtbl { FD_SLOTS_class_1462a00a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462a00a0_vtbl) == 1384, "");
#define FD_FIELDS_class_1462a00a0 FD_FIELDS_class_1467149b0
struct class_1462a00a0 { union { struct class_1462a00a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462a00a0 
#ifdef __cplusplus
int32_t vf8(); int32_t vf86(struct s_1400016d0_33 *a2); struct class_1462a00a0 * ctor(struct s_1400016d0_33 *a2); struct class_1462a00a0 * ctor_2(); struct class_1462a00a0 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462a00a0) == 1640, "");

struct s_1400016d0_33;

void sub_140fac220(struct s_140fac220_0 *a1);

#ifdef __cplusplus
}
#endif
