#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_140be1df0_0 s_14068de80_0
#define s_140be1df0_33 s_14003bf10_33

#define FD_FIELDS_class_14633e180 \
    uint8_t _pad_0x8[46]; \
    uint8_t f0x36_8; \
    uint8_t _pad_0x37[95]; \
    uint16_t f0x96_16; \
    uint8_t f0x98_8; \
    uint8_t _pad_0x99[1]; \
    uint16_t f0x9a_16; \
    uint32_t f0x9c_32; \
    uint8_t _pad_0xa0[32]; \
    uint32_t f0xc0_32; \
    uint8_t _pad_0xc4[64]; \
    uint64_t f0x104_64;
struct class_14633e180 {
    union {
        struct __attribute__((packed)) { union { struct class_14633e180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633e180 };
        struct __attribute__((packed)) { uint8_t _at_class_1462e6510_base[1]; struct class_1462e6510 class_1462e6510_base; };
    };
#ifdef __cplusplus
struct class_14633e180 * ctor(uint32_t a2); struct class_14633e180 * ctor(uint32_t a2, uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633e180) == 172233, "");
struct s_140be1df0_32 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be1df0_32) == 81, "");
#define s_140be1df0_34 class_146628a10
#define s_140be1df0_35 class_146628a10

struct s_14068de80_0;

extern const uint8_t g_146504de0[];
extern uint64_t g_14999edc0;

void *sub_140be1df0(struct s_140be1df0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
