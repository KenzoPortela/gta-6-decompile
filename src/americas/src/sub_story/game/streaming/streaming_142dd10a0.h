#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"

#define FD_SLOTS_class_146380220 FD_SLOTS_class_146380190
struct class_146380220_vtbl { FD_SLOTS_class_146380220 } __attribute__((packed));
_Static_assert(sizeof(struct class_146380220_vtbl) == 48, "");
#define FD_FIELDS_class_146380220 FD_FIELDS_class_146380190 \
    uint8_t _pad_0x69[7]; \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint64_t f0x78_64;  \
    uint8_t f0x80_8; \
    uint8_t _pad_0x81[3]; \
    uint32_t f0x84_32; \
    uint8_t f0x88_8; \
    uint8_t _pad_0x89[31]; \
    uint64_t f0xa8_64; \
    uint32_t f0xb0_32; \
    uint8_t _pad_0xb4[4]; \
    uint32_t f0xb8_32; \
    uint32_t f0xbc_32; \
    uint64_t f0xc0_64;  \
    uint8_t _pad_0xc8[24];
struct class_146380220 { union { struct class_146380220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146380220 
#ifdef __cplusplus
struct class_146380220 * ctor(); struct class_146380220 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146380220) == 224, "");

struct class_146380220;

void sub_142dd10a0(uint64_t a1, struct class_146380220 *a2);

#ifdef __cplusplus
}
#endif
