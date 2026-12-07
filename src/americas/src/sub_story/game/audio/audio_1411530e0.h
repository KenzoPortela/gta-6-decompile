#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1409de670.h"
#define s_1411530e0_32 s_1409f5800_32
#define s_1411530e0_33 s_1409f5800_32
#define s_1411530e0_34 s_1409f5800_32
#define s_1411530e0_35 s_1409f5800_32

#define FD_SLOTS_class_146472550 FD_SLOTS_class_146472510
struct class_146472550_vtbl { FD_SLOTS_class_146472550 } __attribute__((packed));
_Static_assert(sizeof(struct class_146472550_vtbl) == 56, "");
#define FD_FIELDS_class_146472550 FD_FIELDS_class_146472510 \
    uint8_t _pad_0x2f[17]; \
    union { uint32_t f0x40_32; float f0x40_f32; }; \
    uint8_t _pad_0x44[4]; \
    uint64_t f0x48_64; \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[8]; \
    uint64_t f0x60_64; \
    uint64_t f0x68_64; \
    uint64_t f0x70_64; \
    uint32_t f0x78_32; \
    uint32_t f0x7c_32; \
    uint32_t f0x80_32; \
    uint32_t f0x84_32; \
    uint32_t f0x88_32; \
    uint8_t _pad_0x8c[12]; \
    uint8_t f0x98_8; \
    uint8_t _pad_0x99[3]; \
    uint64_t f0x9c_64; \
    uint8_t _pad_0xa4[12]; \
    uint64_t f0xb0_64; \
    uint64_t f0xb8_64; \
    uint32_t f0xc0_32; \
    uint8_t _pad_0xc4[8]; \
    uint32_t f0xcc_32; \
    uint8_t _pad_0xd0[256]; \
    uint32_t f0x1d0_32; \
    uint8_t _pad_0x1d4[12];
struct class_146472550 { union { struct class_146472550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146472550 
#ifdef __cplusplus
int8_t vf3(); struct class_146472550 * ctor(); struct class_146472550 * deleting_dtor(uint32_t a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146472550) == 480, "");

void sub_1411530e0(void);

#ifdef __cplusplus
}
#endif
