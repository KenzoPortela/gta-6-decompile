#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0110.h"

#define FD_SLOTS_class_146720728 FD_SLOTS_class_146720718
struct class_146720728_vtbl { FD_SLOTS_class_146720728 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720728_vtbl) == 16, "");
#define FD_FIELDS_class_146720728 FD_FIELDS_class_146720718
struct class_146720728 { union { struct class_146720728_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720728 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720728) == 24, "");

struct class_146720728;

extern const uint8_t g_146720728[];

struct class_146720728 *sub_144cb00c0(void);
void sub_144cb00f0(uint64_t a1, struct class_146720728 *a2);

#ifdef __cplusplus
}
#endif
