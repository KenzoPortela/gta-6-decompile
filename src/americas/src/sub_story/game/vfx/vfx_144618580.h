#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"

#define FD_SLOTS_class_146641280 FD_SLOTS_class_146641260
struct class_146641280_vtbl { FD_SLOTS_class_146641280 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641280_vtbl) == 24, "");
#define FD_FIELDS_class_146641280 FD_FIELDS_class_146641260 \
    uint8_t _pad_0xc[4]; \
    uint16_t f0x10_16; \
    uint8_t f0x12_8; \
    uint8_t _pad_0x13[1]; \
    uint32_t f0x14_32; \
    uint8_t _pad_0x18[16]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[28];
struct class_146641280 { union { struct class_146641280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641280 
#ifdef __cplusplus
struct class_146641280 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641280) == 72, "");

struct class_146641280;

struct class_146641280 *sub_144618580(void);

#ifdef __cplusplus
}
#endif
