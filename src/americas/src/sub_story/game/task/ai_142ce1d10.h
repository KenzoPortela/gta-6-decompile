#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_14635b950 FD_SLOTS_class_14634dd10
struct class_14635b950_vtbl { FD_SLOTS_class_14635b950 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635b950_vtbl) == 224, "");
#define FD_FIELDS_class_14635b950 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[7];
struct class_14635b950 { union { struct class_14635b950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14635b950 
#ifdef __cplusplus
uint64_t vf20(struct s_14055b390_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14635b950) == 48, "");

struct class_14635b950;

extern const uint8_t g_14635b950[];

struct class_14635b950 *sub_142ce1d10(void);
void sub_142ce1d50(uint64_t a1, struct class_14635b950 *a2);

#ifdef __cplusplus
}
#endif
