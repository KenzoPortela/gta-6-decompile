#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"

#define FD_SLOTS_class_14637ffc0 FD_SLOTS_class_14637ff80
struct class_14637ffc0_vtbl { FD_SLOTS_class_14637ffc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14637ffc0_vtbl) == 32, "");
#define FD_FIELDS_class_14637ffc0 FD_FIELDS_class_14637ff80 \
    uint8_t _pad_0x8[56]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[12]; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[4]; \
    uint64_t f0x58_64; \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[4]; \
    uint64_t f0x68_64;  \
    uint64_t f0x70_64;  \
    uint64_t f0x78_64;
struct class_14637ffc0 { union { struct class_14637ffc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14637ffc0 
#ifdef __cplusplus
struct class_14637ffc0 * ctor(); struct class_14637ffc0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14637ffc0) == 128, "");

struct class_14637ffc0;

extern const uint8_t g_14637ffc0[];


#ifdef __cplusplus
}
#endif
