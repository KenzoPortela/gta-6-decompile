#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1421484f0.h"

#define FD_SLOTS_class_146704250 FD_SLOTS_class_146711340
struct class_146704250_vtbl { FD_SLOTS_class_146704250 } __attribute__((packed));
_Static_assert(sizeof(struct class_146704250_vtbl) == 392, "");
#define FD_FIELDS_class_146704250 FD_FIELDS_class_146711340
struct class_146704250 { union { struct class_146704250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146704250 
#ifdef __cplusplus
struct class_146704250 * ctor(uint64_t a2); uint64_t vf41(uint64_t a2, uint32_t a3); uint64_t vf42(uint64_t a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146704250) == 152, "");

struct class_146704250;

extern const uint8_t g_146704250[];

struct class_146704250 *sub_14199d3b0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
