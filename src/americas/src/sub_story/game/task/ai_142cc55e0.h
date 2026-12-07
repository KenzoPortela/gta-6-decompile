#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#define s_142cc55e0_32 s_140001550_32
#define s_142cc55e0_33 s_140003a10_33
#define s_142cc55e0_34 s_140003fc0_33

#define FD_SLOTS_class_146365e20 FD_SLOTS_class_14634dd10
struct class_146365e20_vtbl { FD_SLOTS_class_146365e20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146365e20_vtbl) == 224, "");
#define FD_FIELDS_class_146365e20 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint8_t f0x28_8; \
    uint8_t f0x29_8; \
    uint8_t _pad_0x2a[2]; \
    uint32_t f0x2c_32; \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[7];
struct class_146365e20 { union { struct class_146365e20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146365e20 
#ifdef __cplusplus
uint64_t vf20(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146365e20) == 56, "");

struct class_146365e20;

extern const uint8_t g_146365e20[];

struct class_146365e20 *sub_142cc55e0(void);

#ifdef __cplusplus
}
#endif
