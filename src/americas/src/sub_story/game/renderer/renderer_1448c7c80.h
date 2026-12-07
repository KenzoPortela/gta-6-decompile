#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7a70.h"

#define FD_SLOTS_class_146693dd8 FD_SLOTS_class_1466906b8
struct class_146693dd8_vtbl { FD_SLOTS_class_146693dd8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693dd8_vtbl) == 16, "");
#define FD_FIELDS_class_146693dd8 FD_FIELDS_class_1466906b8
struct class_146693dd8 { union { struct class_146693dd8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693dd8 
#ifdef __cplusplus
struct class_146693dd8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693dd8) == 1296, "");

struct class_146693dd8;

struct class_146693dd8 *sub_1448c7c80(void);

#ifdef __cplusplus
}
#endif
