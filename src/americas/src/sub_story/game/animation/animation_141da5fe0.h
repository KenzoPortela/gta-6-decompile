#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"

#define FD_SLOTS_class_1466400d8 FD_SLOTS_class_146640048
struct class_1466400d8_vtbl { FD_SLOTS_class_1466400d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466400d8_vtbl) == 16, "");
#define FD_FIELDS_class_1466400d8 FD_FIELDS_class_146640048 \
    uint8_t _pad_0x2d[3]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[32]; \
    uint64_t f0x54_64; \
    uint64_t f0x5c_64; \
    uint8_t _pad_0x64[32]; \
    uint64_t f0x84_64; \
    uint32_t f0x8c_32; \
    uint64_t f0x90_64; \
    uint32_t f0x98_32; \
    uint8_t _pad_0x9c[32]; \
    uint16_t f0xbc_16; \
    uint8_t f0xbe_8; \
    uint8_t _pad_0xbf[1];
struct class_1466400d8 { union { struct class_1466400d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466400d8 
#ifdef __cplusplus
struct class_1466400d8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466400d8) == 192, "");

struct class_1466400d8;

extern const v256_t g_14617f9c0;
extern const v256_t g_14617fa00;
extern const v256_t g_14617fa20;
extern const uint8_t g_1466400d8[];


#ifdef __cplusplus
}
#endif
