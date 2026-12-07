#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_14634df80 FD_SLOTS_class_14634dd10
struct class_14634df80_vtbl { FD_SLOTS_class_14634df80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634df80_vtbl) == 224, "");
#define FD_FIELDS_class_14634df80 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint32_t f0x30_32; \
    uint8_t f0x34_8; \
    uint8_t _pad_0x35[3];
struct class_14634df80 { union { struct class_14634df80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634df80 
#ifdef __cplusplus
struct class_14634df80 * ctor(); struct class_14634df80 * deleting_dtor(uint32_t a2); struct class_146673230 * vf20(struct s_142ce2980_1 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634df80) == 56, "");

struct class_14634df80;

struct class_14634df80 *sub_142ce2910(void);

#ifdef __cplusplus
}
#endif
