#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"

#define FD_SLOTS_class_146641910 FD_SLOTS_class_146641260
struct class_146641910_vtbl { FD_SLOTS_class_146641910 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641910_vtbl) == 24, "");
#define FD_FIELDS_class_146641910 FD_FIELDS_class_146641260 \
    uint8_t _pad_0xc[52]; \
    uint16_t f0x40_16; \
    uint8_t f0x42_8; \
    uint8_t _pad_0x43[1]; \
    uint64_t f0x44_64; \
    uint64_t f0x4c_64; \
    uint8_t _pad_0x54[4];
struct class_146641910 { union { struct class_146641910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641910 
#ifdef __cplusplus
struct class_146641910 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641910) == 88, "");

struct class_146641910;

struct class_146641910 *sub_144616e30(void);

#ifdef __cplusplus
}
#endif
