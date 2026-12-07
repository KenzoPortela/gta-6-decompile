#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"

#define FD_SLOTS_class_14632efa0 FD_SLOTS_class_146326cf0 \
    fn_t vf6;
struct class_14632efa0_vtbl { FD_SLOTS_class_14632efa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632efa0_vtbl) == 56, "");
#define FD_FIELDS_class_14632efa0 FD_FIELDS_class_146326cf0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[4]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_14632efa0 { union { struct class_14632efa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632efa0 
#ifdef __cplusplus
int32_t vf6(struct s_1400f0f10_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632efa0) == 24, "");

struct class_14632efa0;

extern const uint8_t g_14632efa0[];

struct class_14632efa0 *sub_141fc21b0(void);

#ifdef __cplusplus
}
#endif
