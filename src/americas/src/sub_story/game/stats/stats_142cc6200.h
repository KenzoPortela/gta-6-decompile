#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_1463658f0 FD_SLOTS_class_14634dd10
struct class_1463658f0_vtbl { FD_SLOTS_class_1463658f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463658f0_vtbl) == 224, "");
#define FD_FIELDS_class_1463658f0 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[3]; \
    uint32_t f0x28_32; \
    uint8_t f0x2c_8; \
    uint8_t _pad_0x2d[3];
struct class_1463658f0 { union { struct class_1463658f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463658f0 
#ifdef __cplusplus
uint64_t vf20(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463658f0) == 48, "");

struct class_1463658f0;

extern const uint8_t g_1463658f0[];

struct class_1463658f0 *sub_142cc6200(void);

#ifdef __cplusplus
}
#endif
