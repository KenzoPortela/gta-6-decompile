#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"

#define FD_SLOTS_class_146326d60 FD_SLOTS_class_146326cf0 \
    fn_t vf6;
struct class_146326d60_vtbl { FD_SLOTS_class_146326d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146326d60_vtbl) == 56, "");
#define FD_FIELDS_class_146326d60 FD_FIELDS_class_146326cf0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[20]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint8_t _pad_0x28[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[20]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_146326d60 { union { struct class_146326d60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146326d60 
#ifdef __cplusplus
int32_t vf6(void *a2); struct class_146326d60 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146326d60) == 48, "");

struct class_146326d60;

extern const uint8_t g_146326d60[];

struct class_146326d60 *sub_14147ba40(void);

#ifdef __cplusplus
}
#endif
