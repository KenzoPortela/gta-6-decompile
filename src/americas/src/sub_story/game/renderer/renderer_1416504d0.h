#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463bac68 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463bac68_vtbl { FD_SLOTS_class_1463bac68 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463bac68_vtbl) == 16, "");
#define FD_FIELDS_class_1463bac68 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[80]; \
    uint64_t f0x5c_64; \
    uint8_t _pad_0x64[16]; \
    uint64_t f0x74_64; \
    uint8_t _pad_0x7c[4]; \
    uint64_t f0x80_64; \
    uint64_t f0x88_64; \
    uint64_t f0x90_64; \
    uint8_t _pad_0x98[2]; \
    uint16_t f0x9a_16; \
    uint8_t _pad_0x9c[20]; \
    uint64_t f0xb0_64;  \
    uint32_t f0xb8_32; \
    uint64_t f0xbc_64; \
    uint64_t f0xc4_64; \
    uint8_t _pad_0xcc[4];
struct class_1463bac68 { union { struct class_1463bac68_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463bac68 
#ifdef __cplusplus
struct class_1463bac68 * ctor(); struct class_1463bac68 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463bac68) == 208, "");

struct class_1463bac68;

extern const uint8_t g_1463bac68[];

struct class_1463bac68 *sub_1416504d0(void);

#ifdef __cplusplus
}
#endif
