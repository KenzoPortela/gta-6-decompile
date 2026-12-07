#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"

#define FD_SLOTS_class_14634cf18 FD_SLOTS_class_146348810
struct class_14634cf18_vtbl { FD_SLOTS_class_14634cf18 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634cf18_vtbl) == 16, "");
#define FD_FIELDS_class_14634cf18 FD_FIELDS_class_146348810 \
    uint8_t _pad_0x10[32];
struct class_14634cf18 { union { struct class_14634cf18_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634cf18 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634cf18) == 48, "");

struct class_14634cf18;

extern const uint8_t g_14634cf18[];

struct class_14634cf18 *sub_142c1ed20(void);

#ifdef __cplusplus
}
#endif
