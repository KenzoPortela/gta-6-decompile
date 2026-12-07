#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_FIELDS_class_1465059e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[60]; \
            uint64_t f0x50_64;  \
            uint64_t f0x58_64;  \
            uint16_t f0x60_16; \
            uint16_t f0x62_16; \
            uint8_t _pad_0x64[4]; \
            uint64_t f0x68_64; \
            uint16_t f0x70_16; \
            uint16_t f0x72_16; \
            uint8_t _pad_0x74[4]; \
            uint64_t f0x78_64; \
            uint32_t f0x80_32; \
            uint8_t _pad_0x84[4]; \
            uint64_t f0x88_64; \
            uint8_t _pad_0x90[20]; \
            uint64_t f0xa4_64; \
            uint8_t _pad_0xac[20]; \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
            uint32_t f0xc8_32; \
            uint32_t f0xcc_32; \
            uint8_t _pad_0xd0[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[88]; \
            uint32_t f0x60_32; \
            uint8_t _pad1_0x64[12]; \
            uint32_t f0x70_32; \
        }; \
    };
struct class_1465059e0 {
    union {
        struct __attribute__((packed)) { union { struct class_1465059e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465059e0 };
        struct __attribute__((packed)) { uint8_t _at_class_1466c7160_base[1]; struct class_1466c7160 class_1466c7160_base; };
    };
#ifdef __cplusplus
struct class_1465059e0 * ctor_2(); void ctor(); void sub_145bbdd30();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465059e0) == 1641, "");

struct class_1465059e0;

struct class_1465059e0 *sub_1437a1d50(void);

#ifdef __cplusplus
}
#endif
