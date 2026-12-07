#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_146509b90 FD_SLOTS_class_146727710
struct class_146509b90_vtbl { FD_SLOTS_class_146509b90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146509b90_vtbl) == 24, "");
#define FD_FIELDS_class_146509b90 FD_FIELDS_class_146727710 \
    uint8_t _pad_0xf8[24]; \
    uint64_t f0x110_64; \
    uint32_t f0x118_32; \
    uint8_t _pad_0x11c[356];
struct class_146509b90 { union { struct class_146509b90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146509b90 
#ifdef __cplusplus
struct class_146509b90 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146509b90) == 640, "");

struct class_146509b90;

void sub_142e81b30(uint64_t a1, struct class_146509b90 *a2);

#ifdef __cplusplus
}
#endif
