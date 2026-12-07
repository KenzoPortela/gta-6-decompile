#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"

#define FD_SLOTS_class_14659f5d0 FD_SLOTS_class_14659ef10
struct class_14659f5d0_vtbl { FD_SLOTS_class_14659f5d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659f5d0_vtbl) == 576, "");
#define FD_FIELDS_class_14659f5d0 FD_FIELDS_class_14659ef10 \
    uint8_t _pad_0x26[2]; \
    uint64_t f0x28_64; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64; \
    uint64_t f0x40_64;
struct class_14659f5d0 { union { struct class_14659f5d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659f5d0 
#ifdef __cplusplus
int8_t vf62(uint64_t a2, struct s_144084f30_2 *a3); int8_t vf64(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5); int8_t vf66(uint64_t a2, struct s_1420ac2d0_2 *a3); int8_t vf69(uint64_t a2, struct class_14659e760 *a3); struct class_14659f5d0 * ctor(); uint64_t vf36(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5); uint64_t vf37(uint64_t a2, void *a3, struct s_144084e50_3 *a4); uint64_t vf51(uint64_t a2, void *a3, struct s_144084ec0_3 *a4); uint64_t vf58(void *a2, struct s_14100aec0_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659f5d0) == 72, "");

struct class_14659f5d0;

extern const uint8_t g_14659f5d0[];


#ifdef __cplusplus
}
#endif
