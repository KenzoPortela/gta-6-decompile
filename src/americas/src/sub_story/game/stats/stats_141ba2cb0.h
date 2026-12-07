#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"

#define FD_SLOTS_class_14654cc80 FD_SLOTS_class_1465b5ac0
struct class_14654cc80_vtbl { FD_SLOTS_class_14654cc80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654cc80_vtbl) == 96, "");
#define FD_FIELDS_class_14654cc80 FD_FIELDS_class_1465b5ac0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64; \
    uint8_t _pad_0x20[256]; \
    uint32_t f0x120_32; \
    uint32_t f0x124_32; \
    uint32_t f0x128_32; \
    uint32_t f0x12c_32; \
    uint32_t f0x130_32; \
    uint32_t f0x134_32; \
    uint8_t f0x138_8; \
    uint8_t _pad_0x139[3]; \
    uint32_t f0x13c_32;
struct class_14654cc80 { union { struct class_14654cc80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654cc80 
#ifdef __cplusplus
int32_t vf11(struct class_14654cc80 *a2, uint32_t a3); int8_t vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3); struct class_14654cc80 * ctor(uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint32_t a10); struct class_14654cc80 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654cc80) == 320, "");

struct class_14654cc80;

extern const uint8_t g_14654cc80[];

void sub_141ba2cb0(uint64_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint32_t a9);

#ifdef __cplusplus
}
#endif
