#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_146693fc0 FD_SLOTS_class_14671b360
struct class_146693fc0_vtbl { FD_SLOTS_class_146693fc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693fc0_vtbl) == 40, "");
#define FD_FIELDS_class_146693fc0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[13]; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4];
struct class_146693fc0 { union { struct class_146693fc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693fc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693fc0) == 80, "");

struct class_146693fc0;

extern const uint8_t g_146693fc0[];

struct class_146693fc0 *sub_1448c5670(void);

#ifdef __cplusplus
}
#endif
