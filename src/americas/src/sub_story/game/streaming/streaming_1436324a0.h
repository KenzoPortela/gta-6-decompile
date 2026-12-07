#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14080b2d0.h"

#define FD_SLOTS_class_146480750 FD_SLOTS_class_1465d21c0
struct class_146480750_vtbl { FD_SLOTS_class_146480750 } __attribute__((packed));
_Static_assert(sizeof(struct class_146480750_vtbl) == 48, "");
#define FD_FIELDS_class_146480750 FD_FIELDS_class_1465d21c0 \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146480750 { union { struct class_146480750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146480750 
#ifdef __cplusplus
struct class_146480750 * ctor(); void * vf1(void *a2, struct s_14004dc20_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146480750) == 32, "");

struct class_146480750;

struct class_146480750 *sub_1436324a0(void);

#ifdef __cplusplus
}
#endif
