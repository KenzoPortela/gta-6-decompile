#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f44c0.h"

#define FD_SLOTS_class_146309740 FD_SLOTS_class_146309ca0
struct class_146309740_vtbl { FD_SLOTS_class_146309740 } __attribute__((packed));
_Static_assert(sizeof(struct class_146309740_vtbl) == 96, "");
#define FD_FIELDS_class_146309740 FD_FIELDS_class_146309ca0 \
    uint8_t _pad_0x20[24]; \
    uint8_t f0x38_8;
struct class_146309740 { union { struct class_146309740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146309740 
#ifdef __cplusplus
struct class_146309480 * vf3(); struct class_146309740 * ctor(void *a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146309740) == 57, "");

struct class_146309740;


#ifdef __cplusplus
}
#endif
