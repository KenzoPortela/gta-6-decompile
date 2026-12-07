#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"

#define FD_SLOTS_class_146203620 FD_SLOTS_class_1465b5ac0
struct class_146203620_vtbl { FD_SLOTS_class_146203620 } __attribute__((packed));
_Static_assert(sizeof(struct class_146203620_vtbl) == 96, "");
#define FD_FIELDS_class_146203620 FD_FIELDS_class_1465b5ac0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64; \
    uint8_t _pad_0x20[32]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[48]; \
    uint8_t f0x74_8; \
    uint8_t _pad_0x75[7]; \
    uint32_t f0x7c_32;
struct class_146203620 { union { struct class_146203620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146203620 
#ifdef __cplusplus
int8_t vf10(int32_t a2, void *a3); int8_t vf11(struct class_146203620 *a2, uint32_t a3); int8_t vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3); struct class_146203620 * ctor(uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146203620) == 128, "");

void sub_14262d410(void);

#ifdef __cplusplus
}
#endif
