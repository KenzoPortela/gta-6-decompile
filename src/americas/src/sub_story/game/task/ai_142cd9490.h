#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_14635e450 FD_SLOTS_class_14634dd10
struct class_14635e450_vtbl { FD_SLOTS_class_14635e450 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635e450_vtbl) == 224, "");
#define FD_FIELDS_class_14635e450 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_14635e450 { union { struct class_14635e450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14635e450 
#ifdef __cplusplus
uint64_t vf20(struct s_14002dec0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14635e450) == 48, "");

struct class_14635e450;

extern const uint8_t g_14635e450[];

struct class_14635e450 *sub_142cd9490(void);

#ifdef __cplusplus
}
#endif
