#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_146693110 FD_SLOTS_class_14671b360
struct class_146693110_vtbl { FD_SLOTS_class_146693110 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693110_vtbl) == 40, "");
#define FD_FIELDS_class_146693110 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4]; \
    uint64_t f0x60_64;  \
    uint8_t f0x68_8; \
    uint8_t _pad_0x69[3]; \
    uint64_t f0x6c_64; \
    uint32_t f0x74_32; \
    uint8_t _pad_0x78[24]; \
    uint64_t f0x90_64; \
    uint8_t _pad_0x98[16]; \
    uint32_t f0xa8_32; \
    uint8_t _pad_0xac[20]; \
    uint32_t f0xc0_32; \
    uint8_t _pad_0xc4[12];
struct class_146693110 { union { struct class_146693110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693110 
#ifdef __cplusplus
struct class_146693110 * ctor(); struct class_146693110 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693110) == 208, "");

struct class_146693110;

struct class_146693110 *sub_1448b7090(void);

#ifdef __cplusplus
}
#endif
