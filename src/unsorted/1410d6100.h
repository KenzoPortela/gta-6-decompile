#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463efe80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463efe80_vtbl { FD_SLOTS_class_1463efe80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463efe80_vtbl) == 56, "");
#define FD_FIELDS_class_1463efe80 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[71]; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[16]; \
    uint32_t f0x64_32; \
    uint8_t _pad_0x68[16]; \
    uint32_t f0x78_32; \
    uint8_t _pad_0x7c[16]; \
    uint32_t f0x8c_32; \
    uint8_t _pad_0x90[16]; \
    uint32_t f0xa0_32; \
    uint8_t _pad_0xa4[16]; \
    uint32_t f0xb4_32; \
    uint8_t _pad_0xb8[16]; \
    uint32_t f0xc8_32; \
    uint8_t _pad_0xcc[16]; \
    uint32_t f0xdc_32; \
    uint8_t _pad_0xe0[16]; \
    uint32_t f0xf0_32; \
    uint8_t _pad_0xf4[16]; \
    uint32_t f0x104_32; \
    uint8_t _pad_0x108[16]; \
    uint64_t f0x118_64; \
    uint8_t f0x120_8;
struct class_1463efe80 { union { struct class_1463efe80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463efe80 
#ifdef __cplusplus
struct class_1463efe80 * ctor(uint8_t a2, uint32_t a3); struct class_1463efe80 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463efe80) == 289, "");

struct class_1463efe80;

extern const uint8_t g_1463efe80[];


#ifdef __cplusplus
}
#endif
