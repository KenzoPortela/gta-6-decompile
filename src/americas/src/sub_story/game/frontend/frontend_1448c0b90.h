#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_146694250 FD_SLOTS_class_14671b360
struct class_146694250_vtbl { FD_SLOTS_class_146694250 } __attribute__((packed));
_Static_assert(sizeof(struct class_146694250_vtbl) == 40, "");
#define FD_FIELDS_class_146694250 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint64_t f0x48_64;  \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[4];
struct class_146694250 { union { struct class_146694250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146694250 
#ifdef __cplusplus
struct class_146694250 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146694250) == 88, "");

struct class_146694250;

extern const uint8_t g_146694250[];

struct class_146694250 *sub_1448c0b90(void);
void sub_1448c0be0(uint64_t a1, struct class_146694250 *a2);

#ifdef __cplusplus
}
#endif
