#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_14635cb00 FD_SLOTS_class_14634dd10
struct class_14635cb00_vtbl { FD_SLOTS_class_14635cb00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635cb00_vtbl) == 224, "");
#define FD_FIELDS_class_14635cb00 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16];
struct class_14635cb00 { union { struct class_14635cb00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14635cb00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635cb00) == 32, "");

struct class_14635cb00;

extern const uint8_t g_14635cb00[];

struct class_14635cb00 *sub_142cdf0a0(void);

#ifdef __cplusplus
}
#endif
