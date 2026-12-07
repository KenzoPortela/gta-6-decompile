#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_140a0ef30.h"

#define FD_SLOTS_class_1463f5090 FD_SLOTS_class_1463f31c0
struct class_1463f5090_vtbl { FD_SLOTS_class_1463f5090 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f5090_vtbl) == 24, "");
#define FD_FIELDS_class_1463f5090 FD_FIELDS_class_1463f31c0 \
    uint8_t _pad_0x1c[4];
struct class_1463f5090 { union { struct class_1463f5090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f5090 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f5090) == 32, "");

struct class_1463f5090;

extern const uint8_t g_1463f5090[];

struct class_1463f5090 *sub_142013330(void);

#ifdef __cplusplus
}
#endif
