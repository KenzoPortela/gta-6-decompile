#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

#define FD_SLOTS_class_14668a040 FD_SLOTS_class_146687200
struct class_14668a040_vtbl { FD_SLOTS_class_14668a040 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668a040_vtbl) == 504, "");
#define FD_FIELDS_class_14668a040 FD_FIELDS_class_146687200 \
    uint8_t f0x108_8; \
    uint8_t _pad_0x109[7];
struct class_14668a040 { union { struct class_14668a040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668a040 
#ifdef __cplusplus
int32_t vf47(); int32_t vf48(); uint64_t vf49(); uint64_t vf52(); uint64_t vf7(); void vf44(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668a040) == 272, "");

struct class_14668a040;

extern const uint8_t g_14668a040[];

struct class_14668a040 *sub_144879390(uint64_t a1);
struct class_14668a040 *sub_144879440(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
