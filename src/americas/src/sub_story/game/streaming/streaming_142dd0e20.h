#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"

#define FD_SLOTS_class_146383be0 FD_SLOTS_class_146380190
struct class_146383be0_vtbl { FD_SLOTS_class_146383be0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146383be0_vtbl) == 48, "");
#define FD_FIELDS_class_146383be0 FD_FIELDS_class_146380190 \
    uint8_t _pad_0x69[7]; \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint64_t f0x78_64;  \
    uint8_t _pad_0x80[8]; \
    uint64_t f0x88_64;
struct class_146383be0 { union { struct class_146383be0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146383be0 
#ifdef __cplusplus
struct class_146383be0 * ctor(); struct class_146383be0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146383be0) == 144, "");

struct class_146383be0;

void sub_142dd0e20(uint64_t a1, struct class_146383be0 *a2);

#ifdef __cplusplus
}
#endif
