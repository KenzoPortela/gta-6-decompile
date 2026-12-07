#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_1418fa220.h"

#define FD_SLOTS_class_146380130 FD_SLOTS_class_146380100
struct class_146380130_vtbl { FD_SLOTS_class_146380130 } __attribute__((packed));
_Static_assert(sizeof(struct class_146380130_vtbl) == 40, "");
#define FD_FIELDS_class_146380130 FD_FIELDS_class_146380100 \
    uint8_t _pad_0x18[4]; \
    uint32_t f0x1c_32; \
    uint8_t _pad_0x20[28]; \
    uint32_t f0x3c_32; \
    uint8_t _pad_0x40[24]; \
    uint16_t f0x58_16; \
    uint8_t f0x5a_8; \
    uint8_t _pad_0x5b[5];
struct class_146380130 { union { struct class_146380130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146380130 
#ifdef __cplusplus
int8_t vf3(); struct class_146380130 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146380130) == 96, "");

struct class_146380130;

extern const uint8_t g_146380130[];


#ifdef __cplusplus
}
#endif
