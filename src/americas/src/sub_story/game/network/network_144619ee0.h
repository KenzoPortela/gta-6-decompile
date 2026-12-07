#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"

#define FD_SLOTS_class_146640400 FD_SLOTS_class_146640048
struct class_146640400_vtbl { FD_SLOTS_class_146640400 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640400_vtbl) == 16, "");
#define FD_FIELDS_class_146640400 FD_FIELDS_class_146640048 \
    uint8_t _pad_0x2d[3]; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64; \
    uint8_t f0x40_8; \
    uint8_t _pad_0x41[3]; \
    uint32_t f0x44_32; \
    uint8_t _pad_0x48[24]; \
    uint8_t f0x60_8; \
    uint8_t _pad_0x61[31]; \
    uint32_t f0x80_32; \
    uint16_t f0x84_16; \
    uint8_t _pad_0x86[18]; \
    uint64_t f0x98_64; \
    uint8_t _pad_0xa0[20]; \
    uint32_t f0xb4_32; \
    uint8_t f0xb8_8; \
    uint8_t _pad_0xb9[3]; \
    uint64_t f0xbc_64; \
    uint64_t f0xc4_64; \
    uint32_t f0xcc_32; \
    uint64_t f0xd0_64; \
    uint32_t f0xd8_32; \
    uint8_t _pad_0xdc[4]; \
    uint64_t f0xe0_64;  \
    uint8_t f0xe8_8; \
    uint8_t _pad_0xe9[3]; \
    uint64_t f0xec_64; \
    uint32_t f0xf4_32; \
    uint8_t _pad_0xf8[32]; \
    uint64_t f0x118_64; \
    uint64_t f0x120_64; \
    uint8_t _pad_0x128[8];
struct class_146640400 { union { struct class_146640400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640400 
#ifdef __cplusplus
struct class_146640400 * ctor(); struct class_146640400 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640400) == 304, "");

struct class_146640400;

struct class_146640400 *sub_144619ee0(void);

#ifdef __cplusplus
}
#endif
