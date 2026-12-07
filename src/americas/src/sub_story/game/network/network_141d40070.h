#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"

#define FD_SLOTS_class_146647100 FD_SLOTS_class_146647b40
struct class_146647100_vtbl { FD_SLOTS_class_146647100 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647100_vtbl) == 32, "");
#define FD_FIELDS_class_146647100 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint8_t _pad_0x20[16]; \
            uint8_t f0x30_8; \
            uint8_t f0x31_8; \
            uint8_t _pad_0x32[10]; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[63]; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint8_t f0x90_8; \
            uint8_t f0x91_8; \
            uint8_t f0x92_8; \
            uint8_t f0x93_8; \
            uint8_t f0x94_8; \
            uint8_t f0x95_8; \
            uint8_t f0x96_8; \
            uint8_t _pad_0x97[41]; \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
            uint32_t f0xc8_32; \
            uint32_t f0xcc_32; \
            uint32_t f0xd0_32; \
            uint8_t _pad_0xd4[12]; \
            uint8_t f0xe0_8; \
            uint8_t _pad_0xe1[3]; \
            uint32_t f0xe4_32; \
            uint32_t f0xe8_32; \
            uint32_t f0xec_32; \
            uint32_t f0xf0_32; \
            uint8_t f0xf4_8; \
            uint8_t f0xf5_8; \
            uint8_t _pad_0xf6[42]; \
            uint32_t f0x120_32; \
            uint8_t _pad_0x124[4]; \
            uint64_t f0x128_64;  \
            uint64_t f0x130_64;  \
            uint32_t f0x138_32; \
            uint8_t f0x13c_8; \
            uint8_t _pad_0x13d[3]; \
            uint32_t f0x140_32; \
            uint8_t _pad_0x144[4]; \
            uint32_t f0x148_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[228]; \
            uint16_t f0xf4_16; \
            uint8_t _pad1_0xf6[74]; \
            uint64_t f0x140_64; \
        }; \
    };
struct class_146647100 { union { struct class_146647100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647100 
#ifdef __cplusplus
struct class_146647100 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647100) == 332, "");

struct class_146647160;

extern const v256_t g_14617e900;
extern const uint8_t g_146647160[];


#ifdef __cplusplus
}
#endif
