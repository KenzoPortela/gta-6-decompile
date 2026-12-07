#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"

#define FD_SLOTS_class_146326ea0 FD_SLOTS_class_146326cf0 \
    fn_t vf6;
struct class_146326ea0_vtbl { FD_SLOTS_class_146326ea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146326ea0_vtbl) == 56, "");
#define FD_FIELDS_class_146326ea0 FD_FIELDS_class_146326cf0 \
    uint8_t _pad_0xc[4]; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    uint8_t _pad_0x14[12]; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[24]; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64; \
    uint8_t _pad_0x50[16];
struct class_146326ea0 { union { struct class_146326ea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146326ea0 
#ifdef __cplusplus
int32_t vf6(struct s_142acdb00_1 *a2); struct class_146326ea0 * ctor(); struct class_146326ea0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146326ea0) == 96, "");

struct class_146326ea0;

extern const uint8_t g_146326ea0[];

struct class_146326ea0 *sub_141a1af10(void);

#ifdef __cplusplus
}
#endif
