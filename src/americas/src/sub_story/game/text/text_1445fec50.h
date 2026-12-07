#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"

#define FD_SLOTS_class_146647f80 FD_SLOTS_class_146647ba0
struct class_146647f80_vtbl { FD_SLOTS_class_146647f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647f80_vtbl) == 32, "");
#define FD_FIELDS_class_146647f80 FD_FIELDS_class_146647ba0 \
    uint8_t _pad_0x43[21]; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4];
struct class_146647f80 { union { struct class_146647f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647f80 
#ifdef __cplusplus
struct class_146647f80 * ctor(); struct class_1466486c0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647f80) == 96, "");

struct class_146647f80;

struct class_146647f80 *sub_1445fec50(void);

#ifdef __cplusplus
}
#endif
