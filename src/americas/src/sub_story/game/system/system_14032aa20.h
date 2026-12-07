#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"

#define FD_SLOTS_class_146393750 FD_SLOTS_class_1463936f0
struct class_146393750_vtbl { FD_SLOTS_class_146393750 } __attribute__((packed));
_Static_assert(sizeof(struct class_146393750_vtbl) == 40, "");
#define FD_FIELDS_class_146393750 FD_FIELDS_class_1463936f0
struct class_146393750 { union { struct class_146393750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146393750 
#ifdef __cplusplus
struct class_146393750 * ctor(void *a2); struct class_146393750 * ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146393750) == 8, "");
struct s_14032aa20_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032aa20_0) == 16, "");

struct class_146393750;
struct s_14032aa20_0;

extern const uint8_t g_1463936f0[];
extern const uint8_t g_146393750[];

uint64_t sub_14032aa20(struct s_14032aa20_0 *a1);

#ifdef __cplusplus
}
#endif
