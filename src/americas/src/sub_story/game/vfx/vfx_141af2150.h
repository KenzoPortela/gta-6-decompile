#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8190.h"

#define FD_SLOTS_class_1465e3ad0 FD_SLOTS_class_1465e23a0
struct class_1465e3ad0_vtbl { FD_SLOTS_class_1465e3ad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e3ad0_vtbl) == 120, "");
#define FD_FIELDS_class_1465e3ad0 FD_FIELDS_class_1465e23a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x198[8]; \
            uint32_t f0x1a0_32; \
            uint32_t f0x1a4_32; \
            uint64_t f0x1a8_64;  \
            uint8_t _pad_0x1b0[96]; \
            uint32_t f0x210_32; \
            uint32_t f0x214_32; \
            uint64_t f0x218_64;  \
            uint8_t _pad_0x220[96]; \
            uint32_t f0x280_32; \
            uint8_t _pad_0x284[28]; \
            uint32_t f0x2a0_32; \
            uint8_t _pad_0x2a4[44]; \
            uint64_t f0x2d0_64; \
            uint8_t _pad_0x2d8[1024]; \
            union { uint32_t f0x6d8_32; float f0x6d8_f32; }; \
            union { uint32_t f0x6dc_32; float f0x6dc_f32; }; \
            uint8_t f0x6e0_8; \
            uint8_t f0x6e1_8; \
            uint8_t _pad_0x6e2[14]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x198[8]; \
            uint64_t f0x1a0_64; \
            uint8_t _pad1_0x1a8[104]; \
            uint64_t f0x210_64; \
            uint8_t _pad1_0x218[188]; \
            uint32_t f0x2d4_32; \
            uint8_t _pad1_0x2d8[1024]; \
            uint64_t f0x6d8_64; \
            uint16_t f0x6e0_16; \
        }; \
    };
struct class_1465e3ad0 { union { struct class_1465e3ad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e3ad0 
#ifdef __cplusplus
struct class_1465e3ad0 * ctor(); struct class_1465e3ad0 * deleting_dtor(uint32_t a2); uint128_t vf11(void *a2); uint64_t vf12(void *a2); void vf10();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e3ad0) == 1776, "");

struct class_1465e3ad0;

extern const uint8_t g_1465e3ad0[];

uint64_t sub_141af2150(void);

#ifdef __cplusplus
}
#endif
