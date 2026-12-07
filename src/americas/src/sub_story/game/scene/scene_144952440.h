#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"

#define FD_SLOTS_class_14669ffb0 FD_SLOTS_class_1466950a0
struct class_14669ffb0_vtbl { FD_SLOTS_class_14669ffb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669ffb0_vtbl) == 16, "");
#define FD_FIELDS_class_14669ffb0 FD_FIELDS_class_1466950a0 \
    uint8_t _pad_0x198[472]; \
    uint64_t f0x370_64;  \
    uint8_t _pad_0x378[40]; \
    uint64_t f0x3a0_64; \
    uint32_t f0x3a8_32; \
    uint8_t _pad_0x3ac[4]; \
    uint64_t f0x3b0_64;  \
    uint8_t _pad_0x3b8[40]; \
    uint64_t f0x3e0_64; \
    uint32_t f0x3e8_32; \
    uint8_t _pad_0x3ec[4]; \
    uint64_t f0x3f0_64;  \
    uint8_t _pad_0x3f8[40]; \
    uint64_t f0x420_64; \
    uint32_t f0x428_32; \
    uint8_t _pad_0x42c[4]; \
    uint64_t f0x430_64;  \
    uint8_t _pad_0x438[40]; \
    uint64_t f0x460_64; \
    uint32_t f0x468_32; \
    uint8_t _pad_0x46c[4]; \
    uint64_t f0x470_64;  \
    uint8_t _pad_0x478[24]; \
    uint64_t f0x490_64; \
    uint8_t _pad_0x498[8]; \
    uint32_t f0x4a0_32; \
    uint8_t _pad_0x4a4[236]; \
    uint64_t f0x590_64;  \
    uint8_t _pad_0x598[40]; \
    uint64_t f0x5c0_64; \
    uint32_t f0x5c8_32; \
    uint8_t _pad_0x5cc[372];
struct class_14669ffb0 { union { struct class_14669ffb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669ffb0 
#ifdef __cplusplus
struct class_14669ffb0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669ffb0) == 1856, "");

struct class_14669ffb0;

void sub_144952440(uint64_t a1, struct class_14669ffb0 *a2);

#ifdef __cplusplus
}
#endif
