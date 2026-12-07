#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_146369300 FD_SLOTS_class_14634dd10
struct class_146369300_vtbl { FD_SLOTS_class_146369300 } __attribute__((packed));
_Static_assert(sizeof(struct class_146369300_vtbl) == 224, "");
#define FD_FIELDS_class_146369300 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    union { uint32_t f0x24_32; float f0x24_f32; }; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[7];
struct class_146369300 { union { struct class_146369300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146369300 
#ifdef __cplusplus
uint64_t vf20(struct s_142cbd780_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146369300) == 48, "");

struct class_146369300;

extern const uint8_t g_146369300[];

struct class_146369300 *sub_142cbd6f0(void);

#ifdef __cplusplus
}
#endif
