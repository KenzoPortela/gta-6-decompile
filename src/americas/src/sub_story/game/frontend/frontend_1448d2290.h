#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_146693740 FD_SLOTS_class_14671b360
struct class_146693740_vtbl { FD_SLOTS_class_146693740 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693740_vtbl) == 40, "");
#define FD_FIELDS_class_146693740 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5];
struct class_146693740 { union { struct class_146693740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693740 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693740) == 64, "");

struct class_146693740;

extern const uint8_t g_146693740[];

struct class_146693740 *sub_1448d2290(void);

#ifdef __cplusplus
}
#endif
