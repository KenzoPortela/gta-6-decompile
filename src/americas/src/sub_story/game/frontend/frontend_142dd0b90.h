#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"

#define FD_SLOTS_class_146383c10 FD_SLOTS_class_146380190
struct class_146383c10_vtbl { FD_SLOTS_class_146383c10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146383c10_vtbl) == 48, "");
#define FD_FIELDS_class_146383c10 FD_FIELDS_class_146380190 \
    uint8_t _pad_0x69[7]; \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint64_t f0x78_64;  \
    uint8_t _pad_0x80[16]; \
    uint32_t f0x90_32; \
    uint32_t f0x94_32; \
    uint64_t f0x98_64;
struct class_146383c10 { union { struct class_146383c10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146383c10 
#ifdef __cplusplus
struct class_146383c10 * ctor(); struct class_146383c10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146383c10) == 160, "");

struct class_146383c10;

void sub_142dd0b90(uint64_t a1, struct class_146383c10 *a2);

#ifdef __cplusplus
}
#endif
