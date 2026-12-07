#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"

#define FD_SLOTS_class_146640068 FD_SLOTS_class_146640048
struct class_146640068_vtbl { FD_SLOTS_class_146640068 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640068_vtbl) == 16, "");
#define FD_FIELDS_class_146640068 FD_FIELDS_class_146640048 \
    uint8_t _pad_0x2d[3]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[16]; \
    uint64_t f0x44_64; \
    uint32_t f0x4c_32; \
    uint16_t f0x50_16; \
    uint8_t _pad_0x52[34]; \
    uint32_t f0x74_32; \
    uint64_t f0x78_64; \
    uint64_t f0x80_64; \
    uint32_t f0x88_32; \
    uint16_t f0x8c_16; \
    uint8_t f0x8e_8; \
    uint8_t _pad_0x8f[97]; \
    uint64_t f0xf0_64; \
    uint16_t f0xf8_16; \
    uint8_t _pad_0xfa[2]; \
    uint64_t f0xfc_64; \
    uint32_t f0x104_32; \
    uint8_t _pad_0x108[24]; \
    uint16_t f0x120_16; \
    uint8_t _pad_0x122[34]; \
    uint32_t f0x144_32; \
    uint8_t f0x148_8; \
    uint8_t _pad_0x149[3]; \
    uint64_t f0x14c_64; \
    uint8_t f0x154_8; \
    uint8_t _pad_0x155[3]; \
    uint64_t f0x158_64; \
    uint32_t f0x160_32; \
    uint8_t f0x164_8; \
    uint8_t _pad_0x165[91]; \
    uint64_t f0x1c0_64; \
    uint32_t f0x1c8_32; \
    uint8_t _pad_0x1cc[20]; \
    uint32_t f0x1e0_32; \
    uint16_t f0x1e4_16; \
    uint8_t f0x1e6_8; \
    uint8_t _pad_0x1e7[121];
struct class_146640068 { union { struct class_146640068_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640068 
#ifdef __cplusplus
struct class_146640068 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640068) == 608, "");

struct class_146640068;

struct class_146640068 *sub_14461a300(void);

#ifdef __cplusplus
}
#endif
