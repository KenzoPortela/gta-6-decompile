#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"

#define FD_SLOTS_class_146640410 FD_SLOTS_class_146640048
struct class_146640410_vtbl { FD_SLOTS_class_146640410 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640410_vtbl) == 16, "");
#define FD_FIELDS_class_146640410 FD_FIELDS_class_146640048 \
    uint8_t _pad_0x2d[3]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[28]; \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[88]; \
    uint32_t f0xb0_32; \
    uint8_t _pad_0xb4[132]; \
    uint64_t f0x138_64; \
    uint64_t f0x140_64; \
    uint16_t f0x148_16; \
    uint8_t _pad_0x14a[2]; \
    uint64_t f0x14c_64; \
    uint32_t f0x154_32; \
    uint16_t f0x158_16; \
    uint8_t _pad_0x15a[2]; \
    uint32_t f0x15c_32; \
    uint8_t _pad_0x160[16]; \
    uint32_t f0x170_32; \
    uint8_t _pad_0x174[32]; \
    uint64_t f0x194_64; \
    uint8_t f0x19c_8; \
    uint8_t _pad_0x19d[3]; \
    uint32_t f0x1a0_32; \
    uint16_t f0x1a4_16; \
    uint8_t _pad_0x1a6[26]; \
    uint16_t f0x1c0_16; \
    uint8_t _pad_0x1c2[14];
struct class_146640410 { union { struct class_146640410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640410 
#ifdef __cplusplus
struct class_146640410 * ctor(); struct class_146640410 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640410) == 464, "");

struct class_146640410;

struct class_146640410 *sub_144619e00(void);

#ifdef __cplusplus
}
#endif
