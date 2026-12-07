#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463e2df0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e2df0_vtbl { FD_SLOTS_class_1463e2df0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2df0_vtbl) == 72, "");
#define FD_SLOTS_class_1463e2e40 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e2e40_vtbl { FD_SLOTS_class_1463e2e40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2e40_vtbl) == 56, "");
#define FD_FIELDS_class_1463e2df0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[4]; \
    uint32_t f0x34_32; \
    uint8_t _pad_0x38[8]; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64; \
    uint8_t _pad_0x50[8]; \
    uint32_t f0x58_32; \
    uint32_t f0x5c_32; \
    uint64_t f0x60_64; \
    uint32_t f0x68_32; \
    uint32_t f0x6c_32; \
    uint64_t f0x70_64; \
    uint8_t _pad_0x78[8]; \
    uint32_t f0x80_32; \
    uint32_t f0x84_32; \
    uint64_t f0x88_64; \
    uint32_t f0x90_32; \
    uint32_t f0x94_32; \
    uint64_t f0x98_64; \
    uint32_t f0xa0_32; \
    uint32_t f0xa4_32; \
    uint64_t f0xa8_64; \
    uint32_t f0xb0_32; \
    uint32_t f0xb4_32; \
    uint64_t f0xb8_64; \
    uint32_t f0xc0_32; \
    uint32_t f0xc4_32; \
    uint64_t f0xc8_64; \
    uint8_t _pad_0xd0[8]; \
    uint32_t f0xd8_32; \
    uint32_t f0xdc_32; \
    uint64_t f0xe0_64; \
    uint8_t _pad_0xe8[2]; \
    uint16_t f0xea_16; \
    uint8_t _pad_0xec[4];
struct class_1463e2df0 { union { struct class_1463e2df0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e2df0 
#ifdef __cplusplus
struct class_1463e2df0 * ctor(); struct class_1463e2df0 * deleting_dtor(uint32_t a2); struct class_1463e2e40 * vf4(); void dtor(); void vf5(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2df0) == 240, "");
#define FD_FIELDS_class_1463e2e40 FD_FIELDS_class_1466c7160
struct class_1463e2e40 { union { struct class_1463e2e40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e2e40 
#ifdef __cplusplus
int8_t vf4(); struct class_1463e2e40 * ctor(struct class_1463e2df0 *a2); struct class_1463e2e40 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2e40) == 1640, "");
#define s_140f229f0_1 class_1463e2df0
#define s_140f22ad0_32 class_1463e2df0
#define s_140f22ad0_0 class_1463e2e40

struct class_1463e2df0;
struct class_1463e2e40;

extern const uint8_t g_1463e2e40[];

void sub_140f22ad0(struct class_1463e2e40 *a1);

#ifdef __cplusplus
}
#endif
