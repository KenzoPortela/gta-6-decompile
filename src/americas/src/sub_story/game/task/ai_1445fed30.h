#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"

#define FD_SLOTS_class_146647f40 FD_SLOTS_class_146647ba0
struct class_146647f40_vtbl { FD_SLOTS_class_146647f40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647f40_vtbl) == 32, "");
#define FD_SLOTS_class_1466501f0 FD_SLOTS_class_146647f40
struct class_1466501f0_vtbl { FD_SLOTS_class_1466501f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466501f0_vtbl) == 32, "");
#define FD_FIELDS_class_146647f40 FD_FIELDS_class_146647ba0 \
    uint8_t _pad_0x43[1]; \
    uint64_t f0x44_64; \
    uint8_t _pad_0x4c[76]; \
    union { uint32_t f0x98_32; float f0x98_f32; }; \
    uint8_t _pad_0x9c[4];
struct class_146647f40 { union { struct class_146647f40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647f40 
#ifdef __cplusplus
struct class_146647f40 * ctor(); struct class_146647f40 * deleting_dtor(uint32_t a2); struct class_1466484f0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647f40) == 160, "");
#define FD_FIELDS_class_1466501f0 FD_FIELDS_class_146647f40 \
    uint8_t _pad_0xa0[16];
struct class_1466501f0 { union { struct class_1466501f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466501f0 
#ifdef __cplusplus
struct class_146648590 * vf1(); struct class_1466501f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466501f0) == 176, "");

struct class_1466501f0;

extern const uint8_t g_1466501f0[];

struct class_1466501f0 *sub_1445fed30(void);

#ifdef __cplusplus
}
#endif
