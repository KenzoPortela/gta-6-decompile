#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_14634feb0 FD_SLOTS_class_14634dd10
struct class_14634feb0_vtbl { FD_SLOTS_class_14634feb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634feb0_vtbl) == 224, "");
#define FD_FIELDS_class_14634feb0 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[3]; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_14634feb0 { union { struct class_14634feb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634feb0 
#ifdef __cplusplus
struct class_14634feb0 * ctor(); uint64_t vf20(struct s_14055b390_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634feb0) == 48, "");

struct class_14634feb0;

extern const uint8_t g_14634feb0[];

struct class_14634feb0 *sub_142ccc0f0(void);
void sub_142ccc120(uint64_t a1, struct class_14634feb0 *a2);

#ifdef __cplusplus
}
#endif
