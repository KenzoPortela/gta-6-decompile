#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_141e49b40.h"

#define FD_SLOTS_class_1464ef070 FD_SLOTS_class_1464ecba0
struct class_1464ef070_vtbl { FD_SLOTS_class_1464ef070 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ef070_vtbl) == 88, "");
#define FD_FIELDS_class_1464ef070 FD_FIELDS_class_1464ecba0 \
    uint8_t _pad_0x18[4]; \
    uint32_t f0x1c_32;
struct class_1464ef070 { union { struct class_1464ef070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ef070 
#ifdef __cplusplus
int32_t vf7(struct s_140829800_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ef070) == 32, "");

struct class_1464ef070;

struct class_1464ef070 *sub_1437310d0(void);

#ifdef __cplusplus
}
#endif
