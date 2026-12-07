#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463e93f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e93f0_vtbl { FD_SLOTS_class_1463e93f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e93f0_vtbl) == 72, "");
#define FD_SLOTS_class_1463e9540 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e9540_vtbl { FD_SLOTS_class_1463e9540 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9540_vtbl) == 56, "");
#define FD_FIELDS_class_1463e93f0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[28]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1463e93f0 { union { struct class_1463e93f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e93f0 
#ifdef __cplusplus
int32_t vf4(); uint64_t vf6(); void sub_141bf4940();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e93f0) == 48, "");
#define FD_FIELDS_class_1463e9540 FD_FIELDS_class_1466c7160
struct class_1463e9540 { union { struct class_1463e9540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e9540 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9540) == 1640, "");
#define s_141bf4940_0 class_1463e93f0

struct class_1463e93f0;

extern const uint8_t g_1463e9540[];


#ifdef __cplusplus
}
#endif
