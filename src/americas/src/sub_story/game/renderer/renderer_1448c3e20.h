#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_146694080 FD_SLOTS_class_14671b360
struct class_146694080_vtbl { FD_SLOTS_class_146694080 } __attribute__((packed));
_Static_assert(sizeof(struct class_146694080_vtbl) == 40, "");
#define FD_FIELDS_class_146694080 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4]; \
    uint64_t f0x50_64;  \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4];
struct class_146694080 { union { struct class_146694080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146694080 
#ifdef __cplusplus
struct class_146694080 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146694080) == 96, "");

struct class_146694080;

extern const uint8_t g_146694080[];

struct class_146694080 *sub_1448c3e20(void);
void sub_1448c3e80(uint64_t a1, struct class_146694080 *a2);

#ifdef __cplusplus
}
#endif
