#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"

#define FD_SLOTS_class_14637ffa0 FD_SLOTS_class_14637ff80
struct class_14637ffa0_vtbl { FD_SLOTS_class_14637ffa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14637ffa0_vtbl) == 32, "");
#define FD_FIELDS_class_14637ffa0 FD_FIELDS_class_14637ff80 \
    uint8_t _pad_0x8[40]; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[12]; \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64;  \
    uint8_t _pad_0x68[8];
struct class_14637ffa0 { union { struct class_14637ffa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14637ffa0 
#ifdef __cplusplus
struct class_14637ffa0 * ctor(); struct class_14637ffa0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14637ffa0) == 112, "");

struct class_14637ffa0;

extern const uint8_t g_14637ffa0[];


#ifdef __cplusplus
}
#endif
