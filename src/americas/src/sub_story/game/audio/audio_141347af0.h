#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_141347b20.h"

#define FD_SLOTS_class_1463b09b0 FD_SLOTS_class_1463b0870 \
    fn_t vf6;
struct class_1463b09b0_vtbl { FD_SLOTS_class_1463b09b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b09b0_vtbl) == 56, "");
#define FD_FIELDS_class_1463b09b0 FD_FIELDS_class_1463b0870 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[12]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[20]; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            uint8_t f0x54_8; \
            uint8_t _pad_0x55[11]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x14[4]; \
            uint64_t f0x18_64; \
            uint8_t _pad1_0x20[48]; \
            uint64_t f0x50_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x14[64]; \
            uint32_t f0x54_32; \
        }; \
    };
struct class_1463b09b0 { union { struct class_1463b09b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b09b0 
#ifdef __cplusplus
struct class_1463b09b0 * ctor(); struct class_1463b0b40 * vf5(); void * vf6(void *a2, void *a3, struct class_1463b5c60 *a4, uint32_t a5, uint8_t a6, uint64_t a7);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b09b0) == 96, "");

struct class_1463b09b0;

struct class_1463b09b0 *sub_141347af0(void);

#ifdef __cplusplus
}
#endif
