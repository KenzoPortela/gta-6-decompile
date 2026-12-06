#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463cb880 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463cb880_vtbl { FD_SLOTS_class_1463cb880 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb880_vtbl) == 24, "");
#define FD_FIELDS_class_1463cb880 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[3]; \
    uint32_t f0x2c_32; \
    uint32_t f0x30_32;
struct class_1463cb880 { union { struct class_1463cb880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cb880 
#ifdef __cplusplus
uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb880) == 52, "");

struct class_1463cb880;


#ifdef __cplusplus
}
#endif
