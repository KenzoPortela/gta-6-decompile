#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"

#define FD_SLOTS_class_1463270e0 FD_SLOTS_class_146326cf0 \
    fn_t vf6;
struct class_1463270e0_vtbl { FD_SLOTS_class_1463270e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463270e0_vtbl) == 56, "");
#define FD_FIELDS_class_1463270e0 FD_FIELDS_class_146326cf0 \
    uint8_t _pad_0xc[4]; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3]; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3];
struct class_1463270e0 { union { struct class_1463270e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463270e0 
#ifdef __cplusplus
int32_t vf6(); struct class_1463270e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463270e0) == 32, "");

struct class_1463270e0;

extern const uint8_t g_1463270e0[];

struct class_1463270e0 *sub_14141d6d0(void);

#ifdef __cplusplus
}
#endif
