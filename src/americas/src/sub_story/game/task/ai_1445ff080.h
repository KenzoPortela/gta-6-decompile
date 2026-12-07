#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"

#define FD_SLOTS_class_1466501d0 FD_SLOTS_class_146647ba0
struct class_1466501d0_vtbl { FD_SLOTS_class_1466501d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466501d0_vtbl) == 32, "");
#define FD_FIELDS_class_1466501d0 FD_FIELDS_class_146647ba0 \
    uint8_t _pad_0x43[13];
struct class_1466501d0 { union { struct class_1466501d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466501d0 
#ifdef __cplusplus
struct class_1466483d0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466501d0) == 80, "");

struct class_1466501d0;

extern const uint8_t g_1466501d0[];

struct class_1466501d0 *sub_1445ff080(void);

#ifdef __cplusplus
}
#endif
