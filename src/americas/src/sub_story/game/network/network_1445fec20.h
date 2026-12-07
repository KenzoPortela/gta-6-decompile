#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"

#define FD_SLOTS_class_146647fa0 FD_SLOTS_class_146647ba0
struct class_146647fa0_vtbl { FD_SLOTS_class_146647fa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647fa0_vtbl) == 32, "");
#define FD_FIELDS_class_146647fa0 FD_FIELDS_class_146647ba0 \
    uint8_t _pad_0x43[5]; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4];
struct class_146647fa0 { union { struct class_146647fa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647fa0 
#ifdef __cplusplus
struct class_146647fa0 * ctor(); struct class_146648630 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647fa0) == 80, "");

struct class_146647fa0;

struct class_146647fa0 *sub_1445fec20(void);

#ifdef __cplusplus
}
#endif
