#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

#define FD_SLOTS_class_146689e20 FD_SLOTS_class_146687200 \
    fn_t vf63; \
    fn_t vf64; \
    fn_t vf65; \
    fn_t vf66;
struct class_146689e20_vtbl { FD_SLOTS_class_146689e20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146689e20_vtbl) == 536, "");
#define FD_FIELDS_class_146689e20 FD_FIELDS_class_146687200 \
    uint8_t _pad_0x108[32];
struct class_146689e20 { union { struct class_146689e20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146689e20 
#ifdef __cplusplus
int8_t vf63(void *a2, uint8_t a3, void *a4); int8_t vf64(uint64_t a2, void *a3); int8_t vf66(); uint64_t vf65(uint32_t a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146689e20) == 296, "");

struct class_146689e20;

extern const uint8_t g_146689e20[];

struct class_146689e20 *sub_144879910(uint64_t a1);
struct class_146689e20 *sub_1448799d0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
