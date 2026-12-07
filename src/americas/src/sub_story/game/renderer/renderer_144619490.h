#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1446194c0.h"

#define FD_SLOTS_class_1466405e0 FD_SLOTS_class_1466405d0
struct class_1466405e0_vtbl { FD_SLOTS_class_1466405e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466405e0_vtbl) == 16, "");
#define FD_FIELDS_class_1466405e0 FD_FIELDS_class_1466405d0 \
    uint8_t _pad_0x38[104]; \
    uint32_t f0xa0_32; \
    uint16_t f0xa4_16; \
    uint8_t _pad_0xa6[38]; \
    uint32_t f0xcc_32; \
    uint8_t _pad_0xd0[16]; \
    uint64_t f0xe0_64; \
    uint8_t _pad_0xe8[8];
struct class_1466405e0 { union { struct class_1466405e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466405e0 
#ifdef __cplusplus
struct class_1466405e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466405e0) == 240, "");

struct class_1466405e0;

struct class_1466405e0 *sub_144619490(void);

#ifdef __cplusplus
}
#endif
