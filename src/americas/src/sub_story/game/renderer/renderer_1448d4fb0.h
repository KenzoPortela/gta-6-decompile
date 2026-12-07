#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1448bd080.h"

#define FD_SLOTS_class_146693488 FD_SLOTS_class_14671b350
struct class_146693488_vtbl { FD_SLOTS_class_146693488 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693488_vtbl) == 16, "");
#define FD_FIELDS_class_146693488 FD_FIELDS_class_14671b350 \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;
struct class_146693488 { union { struct class_146693488_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693488 
#ifdef __cplusplus
struct class_146693488 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693488) == 72, "");

struct class_146693488;

extern const uint8_t g_146693488[];

struct class_146693488 *sub_1448d4fb0(void);
void sub_1448d4ff0(uint64_t a1, struct class_146693488 *a2);

#ifdef __cplusplus
}
#endif
