#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1422ebb90.h"

#define FD_SLOTS_class_1461b18c0 FD_SLOTS_class_1461b1900
struct class_1461b18c0_vtbl { FD_SLOTS_class_1461b18c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b18c0_vtbl) == 64, "");
#define FD_FIELDS_class_1461b18c0 FD_FIELDS_class_1461b1900
struct class_1461b18c0 { union { struct class_1461b18c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b18c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b18c0) == 48, "");

struct class_1461b18c0;

extern const uint8_t g_1461b18c0[];

struct class_1461b18c0 *sub_1422ebc20(void);
void sub_1422ebc60(uint64_t a1, struct class_1461b18c0 *a2);

#ifdef __cplusplus
}
#endif
