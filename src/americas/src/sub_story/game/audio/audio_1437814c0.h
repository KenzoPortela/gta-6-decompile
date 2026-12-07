#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"

#define FD_SLOTS_class_146509ae0 FD_SLOTS_class_146509900
struct class_146509ae0_vtbl { FD_SLOTS_class_146509ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146509ae0_vtbl) == 72, "");
#define FD_FIELDS_class_146509ae0 FD_FIELDS_class_146509900
struct class_146509ae0 { union { struct class_146509ae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146509ae0 
#ifdef __cplusplus
int32_t vf4(struct s_140a25b10_1 *a2, uint32_t a3, uint64_t a4); struct class_146509ae0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146509ae0) == 1640, "");

struct class_146509ae0;

struct class_146509ae0 *sub_1437814c0(void);

#ifdef __cplusplus
}
#endif
