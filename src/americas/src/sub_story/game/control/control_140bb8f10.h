#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#define s_140bb8f10_33 s_14001b020_1
#define s_140bb8f10_34 s_14041e7b0_33
#define s_140bb9040_0 s_14004cb50_0
#define s_140bb9090_33 s_14004cba0_33
#define s_140bb9090_34 s_14001b020_1

#define FD_FIELDS_class_146544090 \
    uint8_t _pad_0x8[232]; \
    uint64_t f0xf0_64; \
    uint32_t f0xf8_32; \
    uint8_t _pad_0xfc[4]; \
    uint64_t f0x100_64; \
    uint32_t f0x108_32; \
    uint8_t _pad_0x10c[4]; \
    uint64_t f0x110_64; \
    uint8_t _pad_0x118[4]; \
    uint64_t f0x11c_64; \
    uint32_t f0x124_32; \
    uint64_t f0x128_64; \
    uint32_t f0x130_32; \
    uint8_t _pad_0x134[16]; \
    uint64_t f0x144_64; \
    uint8_t _pad_0x14c[4]; \
    uint64_t f0x150_64; \
    uint32_t f0x158_32; \
    uint8_t _pad_0x15c[4]; \
    uint8_t f0x160_8;
struct class_146544090 {
    union {
        struct __attribute__((packed)) { union { struct class_146544090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146544090 };
        struct __attribute__((packed)) { uint8_t _at_class_14650f7a0_base[1]; struct class_14650f7a0 class_14650f7a0_base; };
    };
#ifdef __cplusplus
struct class_146544090 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146544090) == 353, "");
struct s_140bb9090_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9090_0) == 16, "");
struct s_140bb9090_32 {
    uint8_t _pad_0x0[1520];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9090_32) == 1528, "");
#define s_140bb9040_2 class_14650f7a0
#define s_140bb8f10_32 class_146628a10

struct class_14650f7a0;
struct class_146544090;
struct s_14004cb50_0;
#define s_140bb9040_2 class_14650f7a0
struct class_14650f7a0;
struct s_140bb9090_0;

extern const uint8_t g_146544090[];

uint64_t sub_140bb8f10(void *a1, uint64_t a2, uint32_t a3, struct class_146544090 *a4);
uint64_t sub_140bb9040(struct s_140bb9040_0 *a1, uint64_t a2, struct s_140bb9040_2 *a3);
void sub_140bb9090(struct s_140bb9090_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
