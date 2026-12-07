#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1446194c0.h"

#define FD_SLOTS_class_1466405f0 FD_SLOTS_class_1466405d0
struct class_1466405f0_vtbl { FD_SLOTS_class_1466405f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466405f0_vtbl) == 16, "");
#define FD_FIELDS_class_1466405f0 FD_FIELDS_class_1466405d0 \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[128]; \
    uint64_t f0xbc_64; \
    uint32_t f0xc4_32; \
    uint8_t _pad_0xc8[32]; \
    uint64_t f0xe8_64; \
    uint8_t _pad_0xf0[68]; \
    uint64_t f0x134_64; \
    uint8_t _pad_0x13c[16]; \
    uint32_t f0x14c_32; \
    uint8_t _pad_0x150[16]; \
    uint64_t f0x160_64; \
    uint32_t f0x168_32; \
    uint8_t _pad_0x16c[4];
struct class_1466405f0 { union { struct class_1466405f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466405f0 
#ifdef __cplusplus
struct class_1466405f0 * ctor(); struct class_1466405f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466405f0) == 368, "");

struct class_1466405f0;

struct class_1466405f0 *sub_144619450(void);

#ifdef __cplusplus
}
#endif
