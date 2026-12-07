#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_146694050 FD_SLOTS_class_14671b360
struct class_146694050_vtbl { FD_SLOTS_class_146694050 } __attribute__((packed));
_Static_assert(sizeof(struct class_146694050_vtbl) == 40, "");
#define FD_FIELDS_class_146694050 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5];
struct class_146694050 { union { struct class_146694050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146694050 } __attribute__((packed));
_Static_assert(sizeof(struct class_146694050) == 64, "");

struct class_146694050;

extern const uint8_t g_146694050[];

struct class_146694050 *sub_1448c4b20(void);

#ifdef __cplusplus
}
#endif
