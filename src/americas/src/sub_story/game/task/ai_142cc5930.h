#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#define s_142cc5930_32 s_140001550_32
#define s_142cc5930_33 s_140003a10_33
#define s_142cc5930_34 s_140003fc0_33
#define s_142cc59b0_32 s_140001550_32
#define s_142cc59b0_33 s_140003a10_33
#define s_142cc59b0_34 s_140003fc0_33

#define FD_SLOTS_class_146365d40 FD_SLOTS_class_14634dd10
struct class_146365d40_vtbl { FD_SLOTS_class_146365d40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146365d40_vtbl) == 224, "");
#define FD_FIELDS_class_146365d40 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint8_t f0x28_8; \
    uint8_t f0x29_8; \
    uint8_t _pad_0x2a[6];
struct class_146365d40 { union { struct class_146365d40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146365d40 
#ifdef __cplusplus
uint64_t vf20(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146365d40) == 48, "");

struct class_146365d40;

extern const uint8_t g_146365d40[];

struct class_146365d40 *sub_142cc5930(void);
void sub_142cc59b0(uint64_t a1, struct class_146365d40 *a2);

#ifdef __cplusplus
}
#endif
