#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_14634e460 FD_SLOTS_class_14634dd10
struct class_14634e460_vtbl { FD_SLOTS_class_14634e460 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634e460_vtbl) == 224, "");
#define FD_FIELDS_class_14634e460 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[24];
struct class_14634e460 { union { struct class_14634e460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634e460 
#ifdef __cplusplus
struct class_14634e460 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634e460) == 40, "");

struct class_14634e460;

extern const uint8_t g_14634e460[];

struct class_14634e460 *sub_142ce0a90(void);
void sub_142ce0ac0(uint64_t a1, struct class_14634e460 *a2);

#ifdef __cplusplus
}
#endif
