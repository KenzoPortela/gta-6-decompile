#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"

#define FD_SLOTS_class_14634ce38 FD_SLOTS_class_146348810
struct class_14634ce38_vtbl { FD_SLOTS_class_14634ce38 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634ce38_vtbl) == 16, "");
#define FD_FIELDS_class_14634ce38 FD_FIELDS_class_146348810 \
    uint8_t _pad_0x10[32];
struct class_14634ce38 { union { struct class_14634ce38_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634ce38 
#ifdef __cplusplus
struct class_14634ce38 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634ce38) == 48, "");

struct class_14634ce38;

extern const uint8_t g_14634ce38[];

struct class_14634ce38 *sub_142c1f090(void);

#ifdef __cplusplus
}
#endif
