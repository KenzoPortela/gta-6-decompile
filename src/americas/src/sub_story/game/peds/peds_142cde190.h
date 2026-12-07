#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_14635cf10 FD_SLOTS_class_14634dd10 \
    fn_t vf28;
struct class_14635cf10_vtbl { FD_SLOTS_class_14635cf10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635cf10_vtbl) == 232, "");
#define FD_FIELDS_class_14635cf10 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[12];
struct class_14635cf10 { union { struct class_14635cf10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14635cf10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635cf10) == 48, "");

struct class_14635cf10;

extern const uint8_t g_14635cf10[];

struct class_14635cf10 *sub_142cde190(void);

#ifdef __cplusplus
}
#endif
