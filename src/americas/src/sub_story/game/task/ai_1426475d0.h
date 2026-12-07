#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14178a4d0.h"

#define FD_SLOTS_class_1462059e0 FD_SLOTS_class_14650f5e0
struct class_1462059e0_vtbl { FD_SLOTS_class_1462059e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462059e0_vtbl) == 136, "");
#define FD_FIELDS_class_1462059e0 FD_FIELDS_class_14650f5e0
struct class_1462059e0 { union { struct class_1462059e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462059e0 
#ifdef __cplusplus
uint64_t vf5(struct s_140007210_32 *a2); void vf12(struct s_140007210_32 *a2, struct s_140c192b0_35 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462059e0) == 101, "");

struct class_1462059e0;

extern const uint8_t g_1462059e0[];

void sub_1426475d0(uint64_t a1, struct class_1462059e0 *a2);

#ifdef __cplusplus
}
#endif
