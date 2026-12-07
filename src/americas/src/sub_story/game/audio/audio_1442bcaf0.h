#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14080b2d0.h"

#define FD_SLOTS_class_1465d81d0 FD_SLOTS_class_1465d21c0
struct class_1465d81d0_vtbl { FD_SLOTS_class_1465d81d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d81d0_vtbl) == 48, "");
#define FD_FIELDS_class_1465d81d0 FD_FIELDS_class_1465d21c0
struct class_1465d81d0 { union { struct class_1465d81d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d81d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d81d0) == 24, "");

struct class_1465d81d0;

extern const uint8_t g_1465d81d0[];

struct class_1465d81d0 *sub_1442bcaf0(void);

#ifdef __cplusplus
}
#endif
