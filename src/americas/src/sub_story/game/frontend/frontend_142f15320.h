#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400946e0.h"
#define s_142f155b0_32 s_140060340_1
#define s_142f159d0_1 s_140003fc0_0
#define s_1409e4820_0 s_1400947e0_0

#define FD_SLOTS_class_14639d3c0 FD_SLOTS_class_14639c3d0
struct class_14639d3c0_vtbl { FD_SLOTS_class_14639d3c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639d3c0_vtbl) == 528, "");
#define FD_FIELDS_class_14639d3c0 FD_FIELDS_class_14639c3d0 \
    uint8_t _pad_0x2c[4]; \
    union { uint64_t f0x30_64; struct class_14639d360 *f0x30_p; }; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64;  \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[28]; \
    uint8_t f0x80_8; \
    uint8_t _pad_0x81[15];
struct class_14639d3c0 { union { struct class_14639d3c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639d3c0 
#ifdef __cplusplus
int32_t vf6(); struct class_14639d3c0 * ctor(struct class_14639d360 *a2); struct class_14639d3c0 * deleting_dtor(uint32_t a2); struct s_1400947e0_0 * vf12(); uint128_t vf5(); uint64_t vf15(); void * vf13(void *a2); void * vf14(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639d3c0) == 144, "");
#define s_142f153c0_1 class_14639d360

struct class_14639bae0;
struct class_14639c3d0;
struct class_14639d360;
struct class_14639d3c0;
struct s_1400947e0_0;
struct s_140003fc0_0;

extern const uint8_t g_14639d360[];

void *sub_142f153a0(uint64_t a1, void *a2);
int8_t sub_142f15b00(uint64_t a1, uint64_t a2);
int8_t sub_142f15b30(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
