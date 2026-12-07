#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"

#define FD_SLOTS_class_146380020 FD_SLOTS_class_14637ff80
struct class_146380020_vtbl { FD_SLOTS_class_146380020 } __attribute__((packed));
_Static_assert(sizeof(struct class_146380020_vtbl) == 32, "");
#define FD_FIELDS_class_146380020 FD_FIELDS_class_14637ff80 \
    uint8_t _pad_0x8[56]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[28]; \
    uint8_t f0x60_8; \
    uint8_t _pad_0x61[3]; \
    uint32_t f0x64_32; \
    uint64_t f0x68_64; \
    uint32_t f0x70_32; \
    uint8_t _pad_0x74[4]; \
    uint64_t f0x78_64;
struct class_146380020 { union { struct class_146380020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146380020 
#ifdef __cplusplus
struct class_146380020 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146380020) == 128, "");

struct class_146380020;

extern const uint8_t g_146380020[];


#ifdef __cplusplus
}
#endif
