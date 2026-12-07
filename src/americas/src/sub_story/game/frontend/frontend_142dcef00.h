#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"

#define FD_SLOTS_class_146380340 FD_SLOTS_class_146380190
struct class_146380340_vtbl { FD_SLOTS_class_146380340 } __attribute__((packed));
_Static_assert(sizeof(struct class_146380340_vtbl) == 48, "");
#define FD_FIELDS_class_146380340 FD_FIELDS_class_146380190 \
    uint8_t _pad_0x69[7]; \
    uint64_t f0x70_64; \
    uint32_t f0x78_32; \
    uint32_t f0x7c_32; \
    uint64_t f0x80_64;  \
    uint8_t _pad_0x88[40];
struct class_146380340 { union { struct class_146380340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146380340 
#ifdef __cplusplus
int8_t vf4(); struct class_146380340 * ctor(); struct class_146380340 * deleting_dtor(uint32_t a2); uint64_t vf3(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146380340) == 176, "");

struct class_146380340;

void sub_142dcef00(uint64_t a1, struct class_146380340 *a2);

#ifdef __cplusplus
}
#endif
