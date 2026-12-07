#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"

#define FD_SLOTS_class_14632ef20 FD_SLOTS_class_146326cf0 \
    fn_t vf6;
struct class_14632ef20_vtbl { FD_SLOTS_class_14632ef20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632ef20_vtbl) == 56, "");
#define FD_FIELDS_class_14632ef20 FD_FIELDS_class_146326cf0 \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;
struct class_14632ef20 { union { struct class_14632ef20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632ef20 
#ifdef __cplusplus
int32_t vf6(struct s_140308e40_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632ef20) == 32, "");

struct class_14632ef20;

extern const uint8_t g_14632ef20[];

void sub_142acb2d0(uint64_t a1, struct class_14632ef20 *a2);

#ifdef __cplusplus
}
#endif
