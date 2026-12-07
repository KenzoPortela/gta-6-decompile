#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_14634e540 FD_SLOTS_class_14634dd10
struct class_14634e540_vtbl { FD_SLOTS_class_14634e540 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634e540_vtbl) == 224, "");
#define FD_FIELDS_class_14634e540 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint64_t f0x20_64; \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[16]; \
    uint64_t f0x40_64; \
    uint8_t f0x48_8; \
    uint8_t _pad_0x49[7];
struct class_14634e540 { union { struct class_14634e540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634e540 
#ifdef __cplusplus
struct class_14634e540 * ctor(); uint64_t vf20(struct s_14055b390_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634e540) == 80, "");

struct class_14634e540;

struct class_14634e540 *sub_142cdea50(void);

#ifdef __cplusplus
}
#endif
