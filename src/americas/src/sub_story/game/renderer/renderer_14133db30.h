#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

#define FD_SLOTS_class_146500d10 FD_SLOTS_class_1465004b0
struct class_146500d10_vtbl { FD_SLOTS_class_146500d10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146500d10_vtbl) == 56, "");
#define FD_FIELDS_class_146500d10 FD_FIELDS_class_1465004b0 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[7]; \
    uint64_t f0x30_64;
struct class_146500d10 { union { struct class_146500d10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146500d10 
#ifdef __cplusplus
struct class_146500d10 * ctor(uint64_t a2); struct class_146500d10 * deleting_dtor(uint32_t a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146500d10) == 56, "");
#define s_14133db60_0 class_146500d10

struct class_146500d10;

void sub_14133db60(struct class_146500d10 *a1);

#ifdef __cplusplus
}
#endif
