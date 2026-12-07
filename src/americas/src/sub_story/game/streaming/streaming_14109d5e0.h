#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"

#define FD_SLOTS_class_1465c42c0 FD_SLOTS_class_14647b600
struct class_1465c42c0_vtbl { FD_SLOTS_class_1465c42c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c42c0_vtbl) == 56, "");
#define FD_FIELDS_class_1465c42c0 FD_FIELDS_class_14647b600 \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[56]; \
    uint64_t f0x64_64;
struct class_1465c42c0 { union { struct class_1465c42c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c42c0 
#ifdef __cplusplus
struct class_1465c42c0 * ctor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c42c0) == 108, "");
#define s_14109d5e0_32 class_146628a10

struct class_1465c42c0;

extern const uint8_t g_1465c42c0[];

struct class_1465c42c0 *class_1465d24f0__vf4(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
