#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"

#define FD_SLOTS_class_146683ce0 FD_SLOTS_class_1465fb480
struct class_146683ce0_vtbl { FD_SLOTS_class_146683ce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146683ce0_vtbl) == 352, "");
#define FD_FIELDS_class_146683ce0 FD_FIELDS_class_1465fb480 \
    uint8_t _pad_0x53f6[75002]; \
    uint8_t f0x178f0_8;
struct class_146683ce0 { union { struct class_146683ce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146683ce0 
#ifdef __cplusplus
int32_t vf2(); int32_t vf3(); struct class_146683ce0 * deleting_dtor(uint32_t a2); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146683ce0) == 96497, "");

struct class_146683ce0;

extern uint8_t g_149e8c6c0[];
extern uint8_t g_149e8c6d0[];


#ifdef __cplusplus
}
#endif
