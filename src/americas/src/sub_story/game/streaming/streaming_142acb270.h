#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"

#define FD_SLOTS_class_1463270a0 FD_SLOTS_class_146326cf0 \
    fn_t vf6;
struct class_1463270a0_vtbl { FD_SLOTS_class_1463270a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463270a0_vtbl) == 56, "");
#define FD_FIELDS_class_1463270a0 FD_FIELDS_class_146326cf0 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3]; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3];
struct class_1463270a0 { union { struct class_1463270a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463270a0 
#ifdef __cplusplus
int32_t vf6(); struct class_1463270a0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463270a0) == 32, "");

struct class_1463270a0;

void sub_142acb270(uint64_t a1, struct class_1463270a0 *a2);

#ifdef __cplusplus
}
#endif
