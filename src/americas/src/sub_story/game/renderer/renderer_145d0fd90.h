#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"

#define FD_SLOTS_class_146380940 FD_SLOTS_class_14637ff80
struct class_146380940_vtbl { FD_SLOTS_class_146380940 } __attribute__((packed));
_Static_assert(sizeof(struct class_146380940_vtbl) == 32, "");
#define FD_FIELDS_class_146380940 FD_FIELDS_class_14637ff80 \
    uint8_t _pad_0x8[56]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[12]; \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[72];
struct class_146380940 { union { struct class_146380940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146380940 } __attribute__((packed));
_Static_assert(sizeof(struct class_146380940) == 160, "");

struct class_146380940;

struct class_146380940 *sub_145d0fd90(void);

#ifdef __cplusplus
}
#endif
