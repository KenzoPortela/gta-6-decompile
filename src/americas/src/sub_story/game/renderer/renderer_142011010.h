#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463e21f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e21f0_vtbl { FD_SLOTS_class_1463e21f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e21f0_vtbl) == 72, "");
#define FD_SLOTS_class_1463e22d0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e22d0_vtbl { FD_SLOTS_class_1463e22d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e22d0_vtbl) == 56, "");
#define FD_FIELDS_class_1463e21f0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint8_t _pad_0x20[8]; \
    uint16_t f0x28_16; \
    uint32_t f0x2a_32; \
    uint8_t _pad_0x2e[2];
struct class_1463e21f0 { union { struct class_1463e21f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e21f0 
#ifdef __cplusplus
struct class_1463e21f0 * ctor(); struct class_1463e21f0 * deleting_dtor(uint64_t a2); struct class_1463e22d0 * vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e21f0) == 48, "");
#define FD_FIELDS_class_1463e22d0 FD_FIELDS_class_1466c7160
struct class_1463e22d0 { union { struct class_1463e22d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e22d0 
#ifdef __cplusplus
int8_t vf4(); struct class_1463e22d0 * ctor(struct class_1463e21f0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e22d0) == 1640, "");
#define s_142011010_1 class_1463e21f0

struct class_1463e21f0;
struct class_1463e22d0;

extern const uint8_t g_1463e22d0[];


#ifdef __cplusplus
}
#endif
