#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_14635c460 FD_SLOTS_class_14634dd10
struct class_14635c460_vtbl { FD_SLOTS_class_14635c460 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635c460_vtbl) == 224, "");
#define FD_FIELDS_class_14635c460 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7];
struct class_14635c460 { union { struct class_14635c460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14635c460 
#ifdef __cplusplus
uint64_t vf19(struct s_140afadc0_1 *a2); uint64_t vf20(struct s_142ce0d70_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14635c460) == 40, "");

struct class_14635c460;

extern const uint8_t g_14635c460[];

struct class_14635c460 *sub_142ce0cf0(void);

#ifdef __cplusplus
}
#endif
