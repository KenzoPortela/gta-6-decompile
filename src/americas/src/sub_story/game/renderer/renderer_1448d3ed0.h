#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_14668cbd0 FD_SLOTS_class_14671b360
struct class_14668cbd0_vtbl { FD_SLOTS_class_14668cbd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668cbd0_vtbl) == 40, "");
#define FD_SLOTS_class_146693530 FD_SLOTS_class_14668cbd0
struct class_146693530_vtbl { FD_SLOTS_class_146693530 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693530_vtbl) == 40, "");
#define FD_FIELDS_class_14668cbd0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[28]; \
    uint8_t f0x60_8; \
    uint8_t _pad_0x61[15];
struct class_14668cbd0 { union { struct class_14668cbd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668cbd0 
#ifdef __cplusplus
struct class_14668cbd0 * ctor(); struct class_14668cbd0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668cbd0) == 112, "");
#define FD_FIELDS_class_146693530 FD_FIELDS_class_14668cbd0
struct class_146693530 { union { struct class_146693530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693530 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693530) == 112, "");

struct class_146693530;

extern const uint8_t g_146693530[];

struct class_146693530 *sub_1448d3ed0(void);
void sub_1448d3f10(uint64_t a1, struct class_146693530 *a2);

#ifdef __cplusplus
}
#endif
