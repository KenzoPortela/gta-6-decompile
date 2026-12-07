#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"

#define FD_SLOTS_class_14632eb60 FD_SLOTS_class_146326cf0 \
    fn_t vf6;
struct class_14632eb60_vtbl { FD_SLOTS_class_14632eb60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632eb60_vtbl) == 56, "");
#define FD_FIELDS_class_14632eb60 FD_FIELDS_class_146326cf0 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14632eb60 { union { struct class_14632eb60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632eb60 
#ifdef __cplusplus
int32_t vf6(struct s_1400778c0_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632eb60) == 24, "");

struct class_14632eb60;

extern const uint8_t g_14632eb60[];

void sub_142ace010(uint64_t a1, struct class_14632eb60 *a2);

#ifdef __cplusplus
}
#endif
