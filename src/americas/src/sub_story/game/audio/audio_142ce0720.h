#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_14635c6d0 FD_SLOTS_class_14634dd10
struct class_14635c6d0_vtbl { FD_SLOTS_class_14635c6d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635c6d0_vtbl) == 224, "");
#define FD_FIELDS_class_14635c6d0 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint16_t f0x20_16; \
    uint8_t _pad_0x22[2]; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_14635c6d0 { union { struct class_14635c6d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14635c6d0 
#ifdef __cplusplus
uint64_t vf20(struct s_14055b390_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14635c6d0) == 48, "");

struct class_14635c6d0;

extern const uint8_t g_14635c6d0[];

struct class_14635c6d0 *sub_142ce0720(void);

#ifdef __cplusplus
}
#endif
