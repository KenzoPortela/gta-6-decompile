#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141b7fee0.h"

#define FD_SLOTS_class_146325620 FD_SLOTS_class_146325600
struct class_146325620_vtbl { FD_SLOTS_class_146325620 } __attribute__((packed));
_Static_assert(sizeof(struct class_146325620_vtbl) == 24, "");
#define FD_FIELDS_class_146325620 FD_FIELDS_class_146325600 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x9[7]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x9[7]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_146325620 { union { struct class_146325620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146325620 
#ifdef __cplusplus
struct class_146325620 * ctor(); void vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146325620) == 32, "");

struct class_146325620;

struct class_146325620 *sub_142ad78b0(void);

#ifdef __cplusplus
}
#endif
