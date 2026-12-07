#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"

#define FD_SLOTS_class_146326fe0 FD_SLOTS_class_146326cf0 \
    fn_t vf6;
struct class_146326fe0_vtbl { FD_SLOTS_class_146326fe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146326fe0_vtbl) == 56, "");
#define FD_FIELDS_class_146326fe0 FD_FIELDS_class_146326cf0 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_146326fe0 { union { struct class_146326fe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146326fe0 
#ifdef __cplusplus
int32_t vf6(); struct class_146326fe0 * ctor(); struct class_146326fe0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146326fe0) == 48, "");

struct class_146326fe0;

extern const uint8_t g_146326fe0[];

struct class_146326fe0 *sub_142acb6d0(void);
void sub_142acb700(uint64_t a1, struct class_146326fe0 *a2);

#ifdef __cplusplus
}
#endif
