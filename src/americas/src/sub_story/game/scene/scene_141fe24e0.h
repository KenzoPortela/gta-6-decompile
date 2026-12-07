#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463874c0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463874c0_vtbl { FD_SLOTS_class_1463874c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463874c0_vtbl) == 56, "");
#define FD_SLOTS_class_14638ac90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14638ac90_vtbl { FD_SLOTS_class_14638ac90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638ac90_vtbl) == 72, "");
#define FD_FIELDS_class_1463874c0 FD_FIELDS_class_1466c7160
struct class_1463874c0 { union { struct class_1463874c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463874c0 
#ifdef __cplusplus
struct class_1463874c0 * ctor(struct class_14638ac90 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463874c0) == 1640, "");
#define FD_FIELDS_class_14638ac90 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14638ac90 { union { struct class_14638ac90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638ac90 
#ifdef __cplusplus
int32_t vf4(); struct class_14638ac90 * ctor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638ac90) == 32, "");
#define s_141fe24e0_1 class_14638ac90

struct class_1463874c0;
struct class_14638ac90;

extern const uint8_t g_1463874c0[];


#ifdef __cplusplus
}
#endif
