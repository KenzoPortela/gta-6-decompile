#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_146694360 FD_SLOTS_class_14671b360
struct class_146694360_vtbl { FD_SLOTS_class_146694360 } __attribute__((packed));
_Static_assert(sizeof(struct class_146694360_vtbl) == 40, "");
#define FD_FIELDS_class_146694360 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64;
struct class_146694360 { union { struct class_146694360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146694360 
#ifdef __cplusplus
struct class_146694360 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146694360) == 80, "");

struct class_146694360;

extern const uint8_t g_146694360[];

struct class_146694360 *sub_1448bed30(void);
void sub_1448bed80(uint64_t a1, struct class_146694360 *a2);

#ifdef __cplusplus
}
#endif
