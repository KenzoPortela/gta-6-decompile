#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"

#define FD_SLOTS_class_146380370 FD_SLOTS_class_146380190
struct class_146380370_vtbl { FD_SLOTS_class_146380370 } __attribute__((packed));
_Static_assert(sizeof(struct class_146380370_vtbl) == 48, "");
#define FD_FIELDS_class_146380370 FD_FIELDS_class_146380190 \
    uint8_t _pad_0x69[7]; \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint64_t f0x78_64;  \
    uint32_t f0x80_32; \
    uint8_t _pad_0x84[44]; \
    uint64_t f0xb0_64; \
    uint8_t _pad_0xb8[2]; \
    uint16_t f0xba_16; \
    uint8_t _pad_0xbc[4];
struct class_146380370 { union { struct class_146380370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146380370 
#ifdef __cplusplus
struct class_146380370 * ctor(); struct class_146380370 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146380370) == 192, "");

struct class_146380370;

void sub_142dcea90(uint64_t a1, struct class_146380370 *a2);

#ifdef __cplusplus
}
#endif
