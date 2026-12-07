#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_14634f530 FD_SLOTS_class_14634dd10
struct class_14634f530_vtbl { FD_SLOTS_class_14634f530 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634f530_vtbl) == 224, "");
#define FD_FIELDS_class_14634f530 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint8_t f0x20_8; \
    uint8_t f0x21_8; \
    uint8_t _pad_0x22[6];
struct class_14634f530 { union { struct class_14634f530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634f530 
#ifdef __cplusplus
struct class_14634f530 * ctor(); uint64_t vf20(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634f530) == 40, "");

struct class_14634f530;

extern const uint8_t g_14634f530[];

struct class_14634f530 *sub_142cd8640(void);
void sub_142cd8670(uint64_t a1, struct class_14634f530 *a2);

#ifdef __cplusplus
}
#endif
