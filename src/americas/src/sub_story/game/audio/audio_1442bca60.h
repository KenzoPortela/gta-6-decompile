#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14080b2d0.h"

#define FD_SLOTS_class_1465d8200 FD_SLOTS_class_1465d21c0
struct class_1465d8200_vtbl { FD_SLOTS_class_1465d8200 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d8200_vtbl) == 48, "");
#define FD_FIELDS_class_1465d8200 FD_FIELDS_class_1465d21c0
struct class_1465d8200 { union { struct class_1465d8200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d8200 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d8200) == 24, "");

struct class_1465d8200;

extern const uint8_t g_1465d8200[];

struct class_1465d8200 *sub_1442bca60(void);

#ifdef __cplusplus
}
#endif
