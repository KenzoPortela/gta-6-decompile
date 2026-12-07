#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_14635ca20 FD_SLOTS_class_14634dd10
struct class_14635ca20_vtbl { FD_SLOTS_class_14635ca20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635ca20_vtbl) == 224, "");
#define FD_FIELDS_class_14635ca20 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[24];
struct class_14635ca20 { union { struct class_14635ca20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14635ca20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635ca20) == 40, "");

struct class_14635ca20;

extern const uint8_t g_14635ca20[];

struct class_14635ca20 *sub_142cdf4a0(void);

#ifdef __cplusplus
}
#endif
