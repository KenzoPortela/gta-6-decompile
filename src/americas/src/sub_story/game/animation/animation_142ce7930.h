#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_146359cb0 FD_SLOTS_class_14634dd10
struct class_146359cb0_vtbl { FD_SLOTS_class_146359cb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146359cb0_vtbl) == 224, "");
#define FD_FIELDS_class_146359cb0 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[3]; \
    uint32_t f0x24_32; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[7];
struct class_146359cb0 { union { struct class_146359cb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146359cb0 
#ifdef __cplusplus
uint64_t vf20(struct s_14055b390_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146359cb0) == 48, "");

struct class_146359cb0;

extern const uint8_t g_146359cb0[];

struct class_146359cb0 *sub_142ce7930(void);

#ifdef __cplusplus
}
#endif
