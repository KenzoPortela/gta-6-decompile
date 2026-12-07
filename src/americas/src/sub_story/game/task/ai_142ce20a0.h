#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#define s_142ce20a0_32 s_140001550_32
#define s_142ce20a0_33 s_140003a10_33
#define s_142ce20a0_34 s_140003fc0_33

#define FD_SLOTS_class_14635b870 FD_SLOTS_class_14634dd10
struct class_14635b870_vtbl { FD_SLOTS_class_14635b870 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635b870_vtbl) == 224, "");
#define FD_FIELDS_class_14635b870 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_14635b870 { union { struct class_14635b870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14635b870 
#ifdef __cplusplus
uint64_t vf20(struct s_145b610d0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14635b870) == 40, "");

struct class_14635b870;

extern const uint8_t g_14635b870[];

struct class_14635b870 *sub_142ce20a0(void);

#ifdef __cplusplus
}
#endif
