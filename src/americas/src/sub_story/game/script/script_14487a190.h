#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

#define FD_SLOTS_class_146689c00 FD_SLOTS_class_146687200 \
    fn_t vf63; \
    fn_t vf64; \
    fn_t vf65; \
    fn_t vf66;
struct class_146689c00_vtbl { FD_SLOTS_class_146689c00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146689c00_vtbl) == 536, "");
#define FD_FIELDS_class_146689c00 FD_FIELDS_class_146687200 \
    uint8_t _pad_0x108[32];
struct class_146689c00 { union { struct class_146689c00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146689c00 
#ifdef __cplusplus
int32_t vf63(void *a2, uint32_t a3, void *a4); int32_t vf64(void *a2, void *a3); struct class_146689c00 * deleting_dtor(uint32_t a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146689c00) == 296, "");

struct class_146689c00;

extern const uint8_t g_146689c00[];

struct class_146689c00 *sub_14487a190(uint64_t a1);

#ifdef __cplusplus
}
#endif
