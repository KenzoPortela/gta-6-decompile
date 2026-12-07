#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"

#define FD_SLOTS_class_1463808e0 FD_SLOTS_class_14637ff80
struct class_1463808e0_vtbl { FD_SLOTS_class_1463808e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463808e0_vtbl) == 32, "");
#define FD_FIELDS_class_1463808e0 FD_FIELDS_class_14637ff80 \
    uint8_t _pad_0x8[56]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[12];
struct class_1463808e0 { union { struct class_1463808e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463808e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463808e0) == 80, "");

struct class_1463808e0;

extern const uint8_t g_1463808e0[];

struct class_1463808e0 *sub_141fdc500(void);

#ifdef __cplusplus
}
#endif
