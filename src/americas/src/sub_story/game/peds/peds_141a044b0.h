#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#define s_141a045a0_32 s_140001550_32
#define s_141a045a0_33 s_140003a10_33
#define s_141a045a0_34 s_140137310_33
#define s_141a045a0_35 s_140003a10_33

#define FD_SLOTS_class_146622e20 FD_SLOTS_class_146309480
struct class_146622e20_vtbl { FD_SLOTS_class_146622e20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146622e20_vtbl) == 96, "");
#define FD_FIELDS_class_146622e20 FD_FIELDS_class_146309480 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x20[24]; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint32_t f0x40_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[24]; \
            uint64_t f0x38_64; \
        }; \
    };
struct class_146622e20 { union { struct class_146622e20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146622e20 
#ifdef __cplusplus
struct class_146622e20 * ctor(uint32_t a2); struct class_146622e20 * vf0(uint32_t a2); struct class_146622e20 * vf3(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146622e20) == 68, "");
#define s_141a044b0_32 class_146628a10

struct class_146622e20;

extern const uint8_t g_146622e20[];


#ifdef __cplusplus
}
#endif
