#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_140a0ef30.h"

#define FD_SLOTS_class_1463f5210 FD_SLOTS_class_1463f31c0
struct class_1463f5210_vtbl { FD_SLOTS_class_1463f5210 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f5210_vtbl) == 24, "");
#define FD_FIELDS_class_1463f5210 FD_FIELDS_class_1463f31c0 \
    uint8_t _pad_0x1c[4];
struct class_1463f5210 { union { struct class_1463f5210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f5210 
#ifdef __cplusplus
void vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f5210) == 32, "");

struct class_1463f5210;

extern const uint8_t g_1463f5210[];

void sub_143305f30(uint64_t a1, struct class_1463f5210 *a2);

#ifdef __cplusplus
}
#endif
