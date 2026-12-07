#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_14634ecc0 FD_SLOTS_class_14634dd10
struct class_14634ecc0_vtbl { FD_SLOTS_class_14634ecc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634ecc0_vtbl) == 224, "");
#define FD_FIELDS_class_14634ecc0 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    union { uint32_t f0x28_32; float f0x28_f32; }; \
    uint8_t f0x2c_8; \
    uint8_t f0x2d_8; \
    uint8_t f0x2e_8; \
    uint8_t _pad_0x2f[1];
struct class_14634ecc0 { union { struct class_14634ecc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634ecc0 
#ifdef __cplusplus
struct class_14634ecc0 * ctor(); uint64_t vf20(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634ecc0) == 48, "");

struct class_14634ecc0;

struct class_14634ecc0 *sub_142cdce40(void);

#ifdef __cplusplus
}
#endif
