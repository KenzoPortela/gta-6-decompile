#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"

#define FD_SLOTS_class_1461cc8c0 FD_SLOTS_class_1461c18f0 \
    fn_t vf7;
struct class_1461cc8c0_vtbl { FD_SLOTS_class_1461cc8c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc8c0_vtbl) == 64, "");
#define FD_FIELDS_class_1461cc8c0 FD_FIELDS_class_1461c18f0 \
    uint64_t f0x60_64;  \
    uint8_t _pad_0x68[16]; \
    uint16_t f0x78_16; \
    uint8_t _pad_0x7a[6];
struct class_1461cc8c0 { union { struct class_1461cc8c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cc8c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc8c0) == 128, "");

struct class_1461cc8c0;

extern const uint8_t g_1461cc870[];
extern const uint8_t g_1461cc8a0[];
extern const uint8_t g_1461cc8c0[];

struct class_1461cc8c0 *sub_141f6d930(void);

#ifdef __cplusplus
}
#endif
