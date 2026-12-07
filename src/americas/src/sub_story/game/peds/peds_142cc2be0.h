#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_146366f30 FD_SLOTS_class_14634dd10
struct class_146366f30_vtbl { FD_SLOTS_class_146366f30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146366f30_vtbl) == 224, "");
#define FD_FIELDS_class_146366f30 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32;
struct class_146366f30 { union { struct class_146366f30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146366f30 
#ifdef __cplusplus
uint64_t vf20(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146366f30) == 40, "");

struct class_146366f30;

extern const uint8_t g_146366f30[];

struct class_146366f30 *sub_142cc2be0(void);
void sub_142cc2c20(uint64_t a1, struct class_146366f30 *a2);

#ifdef __cplusplus
}
#endif
