#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_14635bc40 FD_SLOTS_class_14634dd10
struct class_14635bc40_vtbl { FD_SLOTS_class_14635bc40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635bc40_vtbl) == 224, "");
#define FD_FIELDS_class_14635bc40 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32;
struct class_14635bc40 { union { struct class_14635bc40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14635bc40 
#ifdef __cplusplus
uint64_t vf20(struct s_145d09060_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14635bc40) == 64, "");

struct class_14635bc40;

extern const uint8_t g_14635bc40[];

struct class_14635bc40 *sub_142ce18c0(void);

#ifdef __cplusplus
}
#endif
