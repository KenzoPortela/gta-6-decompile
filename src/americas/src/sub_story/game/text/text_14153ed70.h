#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"

#define FD_SLOTS_class_146326fa0 FD_SLOTS_class_146326cf0 \
    fn_t vf6;
struct class_146326fa0_vtbl { FD_SLOTS_class_146326fa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146326fa0_vtbl) == 56, "");
#define FD_FIELDS_class_146326fa0 FD_FIELDS_class_146326cf0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[4]; \
            uint8_t f0x1c_8; \
            uint8_t _pad_0x1d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[4]; \
            uint64_t f0x10_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0xc[9]; \
            uint64_t f0x15_64; \
        }; \
    };
struct class_146326fa0 { union { struct class_146326fa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146326fa0 
#ifdef __cplusplus
int8_t vf6(); struct class_146326fa0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146326fa0) == 32, "");

struct class_146326fa0;

extern const uint8_t g_146326fa0[];

struct class_146326fa0 *sub_14153ed70(void);

#ifdef __cplusplus
}
#endif
