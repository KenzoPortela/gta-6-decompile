#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_14635b6e0 FD_SLOTS_class_14634dd10
struct class_14635b6e0_vtbl { FD_SLOTS_class_14635b6e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635b6e0_vtbl) == 224, "");
#define FD_FIELDS_class_14635b6e0 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t f0x25_8; \
    uint8_t _pad_0x26[2];
struct class_14635b6e0 { union { struct class_14635b6e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14635b6e0 
#ifdef __cplusplus
uint64_t vf20(struct s_142ce22f0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14635b6e0) == 40, "");

struct class_14635b6e0;

extern const uint8_t g_14635b6e0[];

struct class_14635b6e0 *sub_142ce2260(void);

#ifdef __cplusplus
}
#endif
