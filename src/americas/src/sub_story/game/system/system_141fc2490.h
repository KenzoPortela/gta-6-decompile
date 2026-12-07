#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"

#define FD_SLOTS_class_14632ede0 FD_SLOTS_class_146326cf0 \
    fn_t vf6;
struct class_14632ede0_vtbl { FD_SLOTS_class_14632ede0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632ede0_vtbl) == 56, "");
#define FD_FIELDS_class_14632ede0 FD_FIELDS_class_146326cf0 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_14632ede0 { union { struct class_14632ede0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632ede0 
#ifdef __cplusplus
int32_t vf6(struct s_1400ca9a0_35 *a2); struct class_14632ede0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632ede0) == 32, "");

struct class_14632ede0;

extern const uint8_t g_14632ede0[];

struct class_14632ede0 *sub_141fc2490(void);

#ifdef __cplusplus
}
#endif
