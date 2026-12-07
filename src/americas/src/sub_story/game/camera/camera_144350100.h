#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_1417894b0.h"

#define FD_SLOTS_class_1465e91e0 FD_SLOTS_class_1465e7a20
struct class_1465e91e0_vtbl { FD_SLOTS_class_1465e91e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e91e0_vtbl) == 32, "");
#define FD_FIELDS_class_1465e91e0 FD_FIELDS_class_1465e7a20 \
    uint8_t _pad_0x10[16];
struct class_1465e91e0 { union { struct class_1465e91e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e91e0 
#ifdef __cplusplus
struct class_1465e91e0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e91e0) == 32, "");

struct class_1465e91e0;

extern const uint8_t g_1465e91e0[];

struct class_1465e91e0 *sub_144350100(void);

#ifdef __cplusplus
}
#endif
