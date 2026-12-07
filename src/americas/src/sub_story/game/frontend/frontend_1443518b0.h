#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140ecff90.h"

#define FD_SLOTS_class_1465e5da0 FD_SLOTS_class_1465e5d70
struct class_1465e5da0_vtbl { FD_SLOTS_class_1465e5da0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5da0_vtbl) == 16, "");
#define FD_FIELDS_class_1465e5da0 FD_FIELDS_class_1465e5d70 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[8]; \
    uint16_t f0x38_16; \
    uint8_t _pad_0x3a[6];
struct class_1465e5da0 { union { struct class_1465e5da0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e5da0 
#ifdef __cplusplus
struct class_1465e5da0 * ctor(); struct class_1465e5da0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5da0) == 64, "");

struct class_1465e5da0;

void sub_1443518b0(uint64_t a1, struct class_1465e5da0 *a2);

#ifdef __cplusplus
}
#endif
