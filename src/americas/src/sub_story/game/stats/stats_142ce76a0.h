#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_146359d90 FD_SLOTS_class_14634dd10
struct class_146359d90_vtbl { FD_SLOTS_class_146359d90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146359d90_vtbl) == 224, "");
#define FD_FIELDS_class_146359d90 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_146359d90 { union { struct class_146359d90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146359d90 
#ifdef __cplusplus
uint64_t vf20(struct s_14055b390_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146359d90) == 40, "");

struct class_146359d90;

extern const uint8_t g_146359d90[];

struct class_146359d90 *sub_142ce76a0(void);

#ifdef __cplusplus
}
#endif
