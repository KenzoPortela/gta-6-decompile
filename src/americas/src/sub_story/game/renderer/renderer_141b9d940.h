#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"

#define FD_SLOTS_class_14637ffe0 FD_SLOTS_class_14637ff80
struct class_14637ffe0_vtbl { FD_SLOTS_class_14637ffe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14637ffe0_vtbl) == 32, "");
#define FD_FIELDS_class_14637ffe0 FD_FIELDS_class_14637ff80 \
    uint8_t _pad_0x8[56]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[12]; \
    uint64_t f0x50_64; \
    uint8_t f0x58_8; \
    uint8_t _pad_0x59[7];
struct class_14637ffe0 { union { struct class_14637ffe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14637ffe0 
#ifdef __cplusplus
struct class_14637ffe0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14637ffe0) == 96, "");

struct class_14637ffe0;

extern const uint8_t g_14637ffe0[];


#ifdef __cplusplus
}
#endif
