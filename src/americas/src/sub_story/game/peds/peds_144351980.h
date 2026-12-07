#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140ecff90.h"

#define FD_SLOTS_class_1465e5d90 FD_SLOTS_class_1465e5d70
struct class_1465e5d90_vtbl { FD_SLOTS_class_1465e5d90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5d90_vtbl) == 16, "");
#define FD_FIELDS_class_1465e5d90 FD_FIELDS_class_1465e5d70 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint16_t f0x14_16; \
    uint8_t _pad_0x16[2];
struct class_1465e5d90 { union { struct class_1465e5d90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e5d90 
#ifdef __cplusplus
struct class_1465e5d90 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5d90) == 24, "");

struct class_1465e5d90;

void sub_144351980(uint64_t a1, struct class_1465e5d90 *a2);

#ifdef __cplusplus
}
#endif
