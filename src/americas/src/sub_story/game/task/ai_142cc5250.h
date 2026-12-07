#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_146365f00 FD_SLOTS_class_14634dd10
struct class_146365f00_vtbl { FD_SLOTS_class_146365f00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146365f00_vtbl) == 224, "");
#define FD_FIELDS_class_146365f00 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[1]; \
    uint8_t f0x25_8; \
    uint8_t _pad_0x26[2];
struct class_146365f00 { union { struct class_146365f00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146365f00 
#ifdef __cplusplus
uint64_t vf20(struct s_142cc52d0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146365f00) == 40, "");

struct class_146365f00;

extern const uint8_t g_146365f00[];

struct class_146365f00 *sub_142cc5250(void);

#ifdef __cplusplus
}
#endif
