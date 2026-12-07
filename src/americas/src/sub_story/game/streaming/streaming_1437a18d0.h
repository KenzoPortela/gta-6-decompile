#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_FIELDS_class_1465061c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint16_t f0x30_16; \
            uint8_t _pad_0x32[1]; \
            uint8_t f0x33_8; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_1465061c0 {
    union {
        struct __attribute__((packed)) { union { struct class_1465061c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465061c0 };
        struct __attribute__((packed)) { uint8_t _at_class_1466c7160_base[1]; struct class_1466c7160 class_1466c7160_base; };
    };
#ifdef __cplusplus
struct class_1465061c0 * ctor_2(); void ctor(); void sub_145a6ed20();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465061c0) == 1641, "");

struct class_1465061c0;

struct class_1465061c0 *sub_1437a18d0(void);

#ifdef __cplusplus
}
#endif
