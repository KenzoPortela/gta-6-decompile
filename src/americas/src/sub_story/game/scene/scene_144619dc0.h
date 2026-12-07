#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"

#define FD_SLOTS_class_146640420 FD_SLOTS_class_146640048
struct class_146640420_vtbl { FD_SLOTS_class_146640420 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640420_vtbl) == 16, "");
#define FD_FIELDS_class_146640420 FD_FIELDS_class_146640048 \
    uint8_t _pad_0x2d[3]; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint8_t f0x3c_8; \
    uint8_t _pad_0x3d[3]; \
    uint64_t f0x40_64; \
    uint64_t f0x48_64; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[16]; \
    uint32_t f0x64_32; \
    uint8_t f0x68_8; \
    uint8_t _pad_0x69[3]; \
    uint64_t f0x6c_64; \
    uint64_t f0x74_64; \
    uint8_t _pad_0x7c[20]; \
    uint16_t f0x90_16; \
    uint8_t f0x92_8; \
    uint8_t _pad_0x93[1]; \
    uint64_t f0x94_64; \
    uint8_t f0x9c_8; \
    uint8_t _pad_0x9d[3]; \
    uint64_t f0xa0_64; \
    uint8_t f0xa8_8; \
    uint8_t _pad_0xa9[3]; \
    uint64_t f0xac_64; \
    uint32_t f0xb4_32; \
    uint16_t f0xb8_16; \
    uint8_t f0xba_8; \
    uint8_t _pad_0xbb[1]; \
    uint64_t f0xbc_64; \
    uint64_t f0xc4_64; \
    uint16_t f0xcc_16; \
    uint8_t _pad_0xce[2]; \
    uint64_t f0xd0_64; \
    uint8_t _pad_0xd8[8];
struct class_146640420 { union { struct class_146640420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640420 
#ifdef __cplusplus
struct class_146640420 * ctor(); struct class_146640420 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640420) == 224, "");

struct class_146640420;

struct class_146640420 *sub_144619dc0(void);

#ifdef __cplusplus
}
#endif
