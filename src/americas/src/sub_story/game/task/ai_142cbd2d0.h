#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_146350040 FD_SLOTS_class_14634dd10
struct class_146350040_vtbl { FD_SLOTS_class_146350040 } __attribute__((packed));
_Static_assert(sizeof(struct class_146350040_vtbl) == 224, "");
#define FD_FIELDS_class_146350040 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint8_t f0x28_8; \
    uint8_t f0x29_8; \
    uint8_t f0x2a_8; \
    uint8_t f0x2b_8; \
    uint8_t f0x2c_8; \
    uint8_t f0x2d_8; \
    uint8_t f0x2e_8; \
    uint8_t f0x2f_8; \
    uint8_t f0x30_8; \
    uint8_t f0x31_8; \
    uint8_t f0x32_8; \
    uint8_t f0x33_8; \
    uint8_t f0x34_8; \
    uint8_t f0x35_8; \
    uint8_t f0x36_8; \
    uint8_t f0x37_8; \
    uint8_t f0x38_8; \
    uint8_t f0x39_8; \
    uint8_t f0x3a_8; \
    uint8_t _pad_0x3b[5];
struct class_146350040 { union { struct class_146350040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146350040 
#ifdef __cplusplus
int8_t vf17(struct s_140001440_32 *a2, struct s_140003340_34 *a3, uint32_t a4); struct class_146350040 * ctor(); uint64_t vf20(struct s_142ccba00_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146350040) == 64, "");

struct class_146350040;

int8_t sub_142cbd2d0(struct class_146350040 *a1, void *a2, void *a3, int32_t a4);

#ifdef __cplusplus
}
#endif
