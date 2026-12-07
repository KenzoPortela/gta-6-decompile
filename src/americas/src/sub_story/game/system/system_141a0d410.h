#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#define s_141a0d440_32 s_140001550_32
#define s_141a0d440_33 s_140003a10_33
#define s_141a0d440_34 s_140003fc0_33

#define FD_SLOTS_class_14632eda0 FD_SLOTS_class_146326cf0 \
    fn_t vf6;
struct class_14632eda0_vtbl { FD_SLOTS_class_14632eda0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632eda0_vtbl) == 56, "");
#define FD_FIELDS_class_14632eda0 FD_FIELDS_class_146326cf0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[3]; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[4]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_14632eda0 { union { struct class_14632eda0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632eda0 
#ifdef __cplusplus
int32_t vf6(void *a2); struct class_14632eda0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632eda0) == 24, "");

struct class_14632eda0;

extern const uint8_t g_14632eda0[];

struct class_14632eda0 *sub_141a0d410(void);

#ifdef __cplusplus
}
#endif
