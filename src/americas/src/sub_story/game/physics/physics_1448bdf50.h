#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_146692450 FD_SLOTS_class_14671b360
struct class_146692450_vtbl { FD_SLOTS_class_146692450 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692450_vtbl) == 40, "");
#define FD_FIELDS_class_146692450 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64;
struct class_146692450 { union { struct class_146692450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692450 
#ifdef __cplusplus
struct class_146692450 * ctor(); struct class_146692450 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692450) == 88, "");

struct class_146692450;

extern const uint8_t g_146692450[];

struct class_146692450 *sub_1448bdf50(void);
void sub_1448bdf80(uint64_t a1, struct class_146692450 *a2);

#ifdef __cplusplus
}
#endif
