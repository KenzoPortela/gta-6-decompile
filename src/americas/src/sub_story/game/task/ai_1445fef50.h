#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"

#define FD_FIELDS_class_146647f00 \
    uint8_t _pad_0x8[56]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[164]; \
    uint32_t f0xe8_32; \
    uint8_t f0xec_8; \
    uint8_t _pad_0xed[3];
struct class_146647f00 {
    union {
        struct __attribute__((packed)) { union { struct class_146647f00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647f00 };
        struct __attribute__((packed)) { uint8_t _at_class_146647ba0_base[1]; struct class_146647ba0 class_146647ba0_base; };
    };
#ifdef __cplusplus
struct class_146647f00 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647f00) == 240, "");

struct class_146647f00;

struct class_146647f00 *sub_1445fef50(void);

#ifdef __cplusplus
}
#endif
