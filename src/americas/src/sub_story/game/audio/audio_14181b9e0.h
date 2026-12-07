#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1421484f0.h"

#define FD_SLOTS_class_146702490 FD_SLOTS_class_146711340
struct class_146702490_vtbl { FD_SLOTS_class_146702490 } __attribute__((packed));
_Static_assert(sizeof(struct class_146702490_vtbl) == 392, "");
#define FD_FIELDS_class_146702490 FD_FIELDS_class_146711340
struct class_146702490 { union { struct class_146702490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146702490 
#ifdef __cplusplus
struct class_146702490 * ctor(uint64_t a2); void vf41(uint64_t a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146702490) == 152, "");

struct class_146702490;

extern const uint8_t g_146702490[];

struct class_146702490 *sub_14181b9e0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
