#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_146359e70 FD_SLOTS_class_14634dd10
struct class_146359e70_vtbl { FD_SLOTS_class_146359e70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146359e70_vtbl) == 224, "");
#define FD_FIELDS_class_146359e70 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[3];
struct class_146359e70 { union { struct class_146359e70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146359e70 
#ifdef __cplusplus
uint64_t vf20(struct s_14055b390_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146359e70) == 40, "");

struct class_146359e70;

extern const uint8_t g_146359e70[];

struct class_146359e70 *sub_142ce72c0(void);
void sub_142ce7300(uint64_t a1, struct class_146359e70 *a2);

#ifdef __cplusplus
}
#endif
