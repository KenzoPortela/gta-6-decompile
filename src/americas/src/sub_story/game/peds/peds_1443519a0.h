#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140ecff90.h"

#define FD_SLOTS_class_1465e5d80 FD_SLOTS_class_1465e5d70
struct class_1465e5d80_vtbl { FD_SLOTS_class_1465e5d80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5d80_vtbl) == 16, "");
#define FD_FIELDS_class_1465e5d80 FD_FIELDS_class_1465e5d70 \
    uint8_t _pad_0xc[16]; \
    uint32_t f0x1c_32; \
    uint16_t f0x20_16; \
    uint8_t _pad_0x22[6];
struct class_1465e5d80 { union { struct class_1465e5d80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e5d80 
#ifdef __cplusplus
struct class_1465e5d80 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5d80) == 40, "");

struct class_1465e5d80;

void sub_1443519a0(uint64_t a1, struct class_1465e5d80 *a2);

#ifdef __cplusplus
}
#endif
