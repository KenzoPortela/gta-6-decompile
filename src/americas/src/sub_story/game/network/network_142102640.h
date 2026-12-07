#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"

#define FD_SLOTS_class_146647fc0 FD_SLOTS_class_146647ba0
struct class_146647fc0_vtbl { FD_SLOTS_class_146647fc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647fc0_vtbl) == 32, "");
#define FD_FIELDS_class_146647fc0 FD_FIELDS_class_146647ba0 \
    uint8_t _pad_0x43[33]; \
    uint32_t f0x64_32; \
    uint8_t _pad_0x68[16];
struct class_146647fc0 { union { struct class_146647fc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647fc0 
#ifdef __cplusplus
struct class_1465b9540 * vf1(); struct class_146647fc0 * ctor(); struct class_146647fc0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647fc0) == 120, "");
#define s_142102640_32 class_146628a10

struct class_1465b9540;
struct class_146647fc0;

extern const uint8_t g_146648900[];


#ifdef __cplusplus
}
#endif
