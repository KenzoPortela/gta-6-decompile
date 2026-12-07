#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_146363100 FD_SLOTS_class_14634dd10
struct class_146363100_vtbl { FD_SLOTS_class_146363100 } __attribute__((packed));
_Static_assert(sizeof(struct class_146363100_vtbl) == 224, "");
#define FD_FIELDS_class_146363100 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_146363100 { union { struct class_146363100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146363100 
#ifdef __cplusplus
struct class_146403f00 * vf20();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146363100) == 40, "");

struct class_146363100;

extern const uint8_t g_146363100[];

struct class_146363100 *sub_142ccc910(void);

#ifdef __cplusplus
}
#endif
