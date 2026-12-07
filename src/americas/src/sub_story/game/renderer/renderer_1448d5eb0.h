#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d5c60.h"

#define FD_SLOTS_class_146693398 FD_SLOTS_class_14668c6d0
struct class_146693398_vtbl { FD_SLOTS_class_146693398 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693398_vtbl) == 16, "");
#define FD_FIELDS_class_146693398 FD_FIELDS_class_14668c6d0
struct class_146693398 { union { struct class_146693398_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693398 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693398) == 48, "");

struct class_146693398;

extern const uint8_t g_146693398[];

struct class_146693398 *sub_1448d5eb0(void);
void sub_1448d5ef0(uint64_t a1, struct class_146693398 *a2);

#ifdef __cplusplus
}
#endif
