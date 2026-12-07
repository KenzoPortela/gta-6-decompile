#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_146359f50 FD_SLOTS_class_14634dd10
struct class_146359f50_vtbl { FD_SLOTS_class_146359f50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146359f50_vtbl) == 224, "");
#define FD_FIELDS_class_146359f50 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    union { uint32_t f0x24_32; float f0x24_f32; };
struct class_146359f50 { union { struct class_146359f50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146359f50 
#ifdef __cplusplus
struct class_1466c8b00 * vf20(struct s_14055b390_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146359f50) == 40, "");

struct class_146359f50;

extern const uint8_t g_146359f50[];

struct class_146359f50 *sub_142ce7170(void);

#ifdef __cplusplus
}
#endif
