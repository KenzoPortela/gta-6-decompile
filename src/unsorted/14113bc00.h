#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463cb628 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463cb628_vtbl { FD_SLOTS_class_1463cb628 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb628_vtbl) == 16, "");
#define FD_FIELDS_class_1463cb628 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[2]; \
    uint16_t f0x1a_16; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[2]; \
    uint16_t f0x2a_16; \
    uint8_t _pad_0x2c[20]; \
    uint64_t f0x40_64; \
    uint8_t _pad_0x48[2]; \
    uint16_t f0x4a_16; \
    uint8_t _pad_0x4c[4]; \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[2]; \
    uint16_t f0x5a_16; \
    uint8_t _pad_0x5c[12];
struct class_1463cb628 { union { struct class_1463cb628_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cb628 
#ifdef __cplusplus
struct class_1463cb628 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb628) == 104, "");

struct class_1463cb628;

extern const uint8_t g_1463cb628[];

struct class_1463cb628 *sub_14113bc00(void);

#ifdef __cplusplus
}
#endif
