#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"

#define FD_SLOTS_class_146720770 FD_SLOTS_class_14671b070
struct class_146720770_vtbl { FD_SLOTS_class_146720770 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720770_vtbl) == 40, "");
#define FD_FIELDS_class_146720770 FD_FIELDS_class_14671b070 \
    uint8_t _pad_0x38[8]; \
    uint64_t f0x40_64;
struct class_146720770 { union { struct class_146720770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720770 
#ifdef __cplusplus
struct class_146720770 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146720770) == 72, "");

struct class_146720770;

extern const uint8_t g_146720770[];

struct class_146720770 *sub_144caf4a0(void);

#ifdef __cplusplus
}
#endif
