#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463e20e0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e20e0_vtbl { FD_SLOTS_class_1463e20e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e20e0_vtbl) == 56, "");
#define FD_SLOTS_class_1463e81e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e81e0_vtbl { FD_SLOTS_class_1463e81e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e81e0_vtbl) == 72, "");
#define FD_FIELDS_class_1463e20e0 FD_FIELDS_class_1466c7160
struct class_1463e20e0 { union { struct class_1463e20e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e20e0 
#ifdef __cplusplus
struct class_1463e20e0 * ctor(struct class_1463e81e0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e20e0) == 1640, "");
#define FD_FIELDS_class_1463e81e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[20]; \
    uint64_t f0x30_64;
struct class_1463e81e0 { union { struct class_1463e81e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e81e0 
#ifdef __cplusplus
int32_t vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e81e0) == 56, "");
#define s_1420111d0_1 class_1463e81e0

struct class_1463e20e0;
struct class_1463e81e0;

extern const uint8_t g_1463e20e0[];


#ifdef __cplusplus
}
#endif
