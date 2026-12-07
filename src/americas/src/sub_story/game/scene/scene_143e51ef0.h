#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655cd70 FD_SLOTS_class_14655c360
struct class_14655cd70_vtbl { FD_SLOTS_class_14655cd70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655cd70_vtbl) == 16, "");
#define FD_FIELDS_class_14655cd70 FD_FIELDS_class_14655c360 \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;
struct class_14655cd70 { union { struct class_14655cd70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655cd70 
#ifdef __cplusplus
struct class_14655cd70 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655cd70) == 48, "");

struct class_14655cd70;

extern const uint8_t g_14655cd70[];

struct class_14655cd70 *sub_143e51ef0(void);
void sub_143e51f30(uint64_t a1, struct class_14655cd70 *a2);

#ifdef __cplusplus
}
#endif
