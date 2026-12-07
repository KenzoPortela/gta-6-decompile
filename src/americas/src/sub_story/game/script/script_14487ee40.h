#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

#define FD_SLOTS_class_146688da0 FD_SLOTS_class_146687200
struct class_146688da0_vtbl { FD_SLOTS_class_146688da0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146688da0_vtbl) == 504, "");
#define FD_FIELDS_class_146688da0 FD_FIELDS_class_146687200 \
    uint8_t f0x108_8; \
    uint8_t _pad_0x109[3]; \
    uint64_t f0x10c_64; \
    uint32_t f0x114_32;
struct class_146688da0 { union { struct class_146688da0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146688da0 
#ifdef __cplusplus
struct class_146688da0 * deleting_dtor(uint32_t a2); uint64_t vf43(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146688da0) == 280, "");

struct class_146688da0;

extern const uint8_t g_146688da0[];

struct class_146688da0 *sub_14487ee40(uint64_t a1);
struct class_146688da0 *sub_14487ef00(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
