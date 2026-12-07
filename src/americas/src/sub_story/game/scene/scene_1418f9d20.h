#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_1418f9cc0.h"

#define FD_SLOTS_class_146627b50 FD_SLOTS_class_146627a50
struct class_146627b50_vtbl { FD_SLOTS_class_146627b50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146627b50_vtbl) == 128, "");
#define FD_FIELDS_class_146627b50 FD_FIELDS_class_146627a50 \
    uint8_t _pad_0x92[6]; \
    union { uint64_t f0x98_64; struct class_146627c40 *f0x98_p; }; \
    uint64_t f0xa0_64;
struct class_146627b50 { union { struct class_146627b50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146627b50 
#ifdef __cplusplus
int32_t vf11(); int32_t vf13(); int32_t vf7(); struct class_146627b50 * ctor(); void vf15(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146627b50) == 168, "");
struct s_1418f9d20_32 {
    uint8_t _pad_0x0[1224];
    uint64_t f0x4c8_64;
    uint32_t f0x4d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f9d20_32) == 1236, "");

struct class_146627a50;
struct class_146627b50;


#ifdef __cplusplus
}
#endif
