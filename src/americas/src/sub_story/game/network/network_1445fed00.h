#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"

#define FD_SLOTS_class_146647f60 FD_SLOTS_class_146647ba0
struct class_146647f60_vtbl { FD_SLOTS_class_146647f60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647f60_vtbl) == 32, "");
#define FD_FIELDS_class_146647f60 FD_FIELDS_class_146647ba0 \
    uint8_t _pad_0x43[13];
struct class_146647f60 { union { struct class_146647f60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647f60 
#ifdef __cplusplus
struct class_146647f60 * ctor(); struct class_146648750 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647f60) == 80, "");

struct class_146647f60;

struct class_146647f60 *sub_1445fed00(void);

#ifdef __cplusplus
}
#endif
