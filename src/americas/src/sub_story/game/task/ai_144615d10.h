#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_144615b90.h"

#define FD_SLOTS_class_146641d68 FD_SLOTS_class_146641ce8
struct class_146641d68_vtbl { FD_SLOTS_class_146641d68 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641d68_vtbl) == 16, "");
#define FD_FIELDS_class_146641d68 FD_FIELDS_class_146641ce8 \
    uint8_t _pad_0x48[16]; \
    uint16_t f0x58_16; \
    uint8_t f0x5a_8; \
    uint8_t _pad_0x5b[5];
struct class_146641d68 { union { struct class_146641d68_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641d68 
#ifdef __cplusplus
struct class_146641d68 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641d68) == 96, "");

struct class_146641d68;

struct class_146641d68 *sub_144615d10(void);

#ifdef __cplusplus
}
#endif
