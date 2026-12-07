#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14178a4d0.h"

#define FD_SLOTS_class_146205950 FD_SLOTS_class_14650f5e0
struct class_146205950_vtbl { FD_SLOTS_class_146205950 } __attribute__((packed));
_Static_assert(sizeof(struct class_146205950_vtbl) == 136, "");
#define FD_FIELDS_class_146205950 FD_FIELDS_class_14650f5e0
struct class_146205950 { union { struct class_146205950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146205950 
#ifdef __cplusplus
void * vf4(void *a2, struct s_140007210_32 *a3); void vf12(struct s_140007210_32 *a2, struct s_140c192b0_35 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146205950) == 101, "");

struct class_146205950;

extern const uint8_t g_146205950[];

void sub_1426477a0(uint64_t a1, struct class_146205950 *a2);

#ifdef __cplusplus
}
#endif
