#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_14634f2c0 FD_SLOTS_class_14634dd10
struct class_14634f2c0_vtbl { FD_SLOTS_class_14634f2c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634f2c0_vtbl) == 224, "");
#define FD_FIELDS_class_14634f2c0 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint64_t f0x20_64;  \
    uint8_t f0x28_8; \
    uint8_t f0x29_8; \
    uint8_t f0x2a_8; \
    uint8_t f0x2b_8; \
    uint8_t f0x2c_8; \
    uint8_t _pad_0x2d[3];
struct class_14634f2c0 { union { struct class_14634f2c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634f2c0 
#ifdef __cplusplus
struct class_14634f2c0 * ctor(); struct class_14634f2c0 * deleting_dtor(uint32_t a2); uint64_t vf20(struct s_142cda250_1 *a2); void dtor(); void vf18(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634f2c0) == 48, "");

struct class_14634f2c0;

struct class_14634f2c0 *sub_142cda1d0(void);

#ifdef __cplusplus
}
#endif
