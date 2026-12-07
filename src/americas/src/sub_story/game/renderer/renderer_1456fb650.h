#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_142a540e0.h"

#define FD_SLOTS_class_146315a10 FD_SLOTS_class_146315a50
struct class_146315a10_vtbl { FD_SLOTS_class_146315a10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146315a10_vtbl) == 64, "");
#define FD_FIELDS_class_146315a10 FD_FIELDS_class_146315a50 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[16]; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint32_t f0x58_32; \
    uint32_t f0x5c_32; \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[4]; \
    uint32_t f0x68_32; \
    uint8_t f0x6c_8; \
    uint8_t _pad_0x6d[3]; \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint64_t f0x78_64; \
    uint64_t f0x80_64; \
    uint32_t f0x88_32; \
    uint8_t _pad_0x8c[4];
struct class_146315a10 { union { struct class_146315a10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146315a10 
#ifdef __cplusplus
struct class_146315a10 * ctor(struct s_142a552e0_3 *a2, struct s_140005030_32 *a3); struct class_146315a10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146315a10) == 144, "");

struct class_146315a10;

extern const uint8_t g_146315a10[];


#ifdef __cplusplus
}
#endif
