#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_1463631e0 FD_SLOTS_class_14634dd10
struct class_1463631e0_vtbl { FD_SLOTS_class_1463631e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463631e0_vtbl) == 224, "");
#define FD_FIELDS_class_1463631e0 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16];
struct class_1463631e0 { union { struct class_1463631e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463631e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463631e0) == 32, "");

struct class_1463631e0;

extern const uint8_t g_1463631e0[];

struct class_1463631e0 *sub_142ccc770(void);
void sub_142ccc7b0(uint64_t a1, struct class_1463631e0 *a2);

#ifdef __cplusplus
}
#endif
