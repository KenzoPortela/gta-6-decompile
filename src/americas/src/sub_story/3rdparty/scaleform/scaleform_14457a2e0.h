#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#define s_14457a330_32 s_144564d90_0
#define s_14457a330_33 s_144565070_34
#define s_14457a2e0_0 s_1400535c0_34
#define s_14457a330_1 s_140095400_0

#define FD_SLOTS_class_146633340 FD_SLOTS_class_146632fc0
struct class_146633340_vtbl { FD_SLOTS_class_146633340 } __attribute__((packed));
_Static_assert(sizeof(struct class_146633340_vtbl) == 72, "");
#define FD_FIELDS_class_146633340 FD_FIELDS_class_146632fc0
struct class_146633340 { union { struct class_146633340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146633340 
#ifdef __cplusplus
void vf6(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146633340) == 16, "");
#define s_14457a330_0 class_146630ff0

struct class_146633340;
struct s_1400535c0_34;
#define s_14457a330_0 class_146630ff0
struct class_146630ff0;

extern const uint8_t g_146633340[];

void sub_14457a2e0(struct s_14457a2e0_0 *a1);
void sub_14457a330(struct s_14457a330_0 *a1, struct class_146633340 *a2);

#ifdef __cplusplus
}
#endif
