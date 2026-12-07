#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140d6a2a0.h"
#define s_140d6a0d0_32 s_140075a70_38

#define FD_SLOTS_class_14655e328 FD_SLOTS_class_14655e320
struct class_14655e328_vtbl { FD_SLOTS_class_14655e328 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655e328_vtbl) == 8, "");
#define FD_FIELDS_class_14655e328 FD_FIELDS_class_14655e320 \
    uint8_t _pad_0x11[7]; \
    uint64_t f0x18_64;
struct class_14655e328 { union { struct class_14655e328_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655e328 
#ifdef __cplusplus
struct class_14655e328 * ctor(void *a2, uint8_t a3); struct class_14655e328 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655e328) == 32, "");

extern uint8_t g_1498fa550[];

void *sub_140d6a0d0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
