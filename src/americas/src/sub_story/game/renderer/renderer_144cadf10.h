#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_144cadd40.h"

#define FD_SLOTS_class_1467201f8 FD_SLOTS_class_1467201e8
struct class_1467201f8_vtbl { FD_SLOTS_class_1467201f8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467201f8_vtbl) == 16, "");
#define FD_FIELDS_class_1467201f8 FD_FIELDS_class_1467201e8 \
    uint32_t f0x18_32; \
    uint16_t f0x1c_16; \
    uint8_t _pad_0x1e[2];
struct class_1467201f8 { union { struct class_1467201f8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467201f8 
#ifdef __cplusplus
struct class_1467201f8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467201f8) == 32, "");

struct class_1467201f8;

extern const uint8_t g_1467201f8[];

struct class_1467201f8 *sub_144cadf10(void);
void sub_144cadf40(uint64_t a1, struct class_1467201f8 *a2);

#ifdef __cplusplus
}
#endif
