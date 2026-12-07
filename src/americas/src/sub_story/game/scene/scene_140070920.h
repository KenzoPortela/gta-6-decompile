#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_1407423b0.h"

#define FD_SLOTS_class_146646620 FD_SLOTS_class_146646640
struct class_146646620_vtbl { FD_SLOTS_class_146646620 } __attribute__((packed));
_Static_assert(sizeof(struct class_146646620_vtbl) == 24, "");
#define FD_FIELDS_class_146646620 FD_FIELDS_class_146646640 \
    uint64_t f0xa0_64;  \
    uint32_t f0xa8_32; \
    uint8_t _pad_0xac[4]; \
    uint64_t f0xb0_64;  \
    uint8_t _pad_0xb8[160];
struct class_146646620 { union { struct class_146646620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146646620 
#ifdef __cplusplus
struct class_1465b8590 * vf2(uint64_t a2); struct class_146646620 * ctor(); struct class_146646620 * deleting_dtor(uint32_t a2); uint64_t sub_140070920(); uint64_t sub_144228460(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146646620) == 344, "");
struct s_140070920_0 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[8];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140070920_0) == 184, "");
struct s_140070920_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140070920_32) == 168, "");

struct class_146646620;

uint64_t sub_140070950(void *a1, void *a2, uint32_t a3);
uint64_t sub_140070960(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
