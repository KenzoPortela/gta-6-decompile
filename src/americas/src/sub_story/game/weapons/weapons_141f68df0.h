#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b020.h"

#define FD_SLOTS_class_14619a080 FD_SLOTS_class_146196a10
struct class_14619a080_vtbl { FD_SLOTS_class_14619a080 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619a080_vtbl) == 224, "");
#define FD_FIELDS_class_14619a080 FD_FIELDS_class_146196a10
struct class_14619a080 { union { struct class_14619a080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619a080 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619a080) == 32, "");

struct class_14619a080;

extern const uint8_t g_14619a080[];

struct class_14619a080 *sub_141f68df0(void);

#ifdef __cplusplus
}
#endif
