#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_1466931f0 FD_SLOTS_class_14671b360
struct class_1466931f0_vtbl { FD_SLOTS_class_1466931f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466931f0_vtbl) == 40, "");
#define FD_FIELDS_class_1466931f0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5];
struct class_1466931f0 { union { struct class_1466931f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466931f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466931f0) == 64, "");

struct class_1466931f0;

extern const uint8_t g_1466931f0[];

struct class_1466931f0 *sub_145e7e090(void);
void sub_145e7e0d0(uint64_t a1, struct class_1466931f0 *a2);

#ifdef __cplusplus
}
#endif
