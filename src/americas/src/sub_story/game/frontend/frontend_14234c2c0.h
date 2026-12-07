#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461bd1a8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461bd1a8_vtbl { FD_SLOTS_class_1461bd1a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bd1a8_vtbl) == 16, "");
#define FD_FIELDS_class_1461bd1a8 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[64]; \
    uint64_t f0x58_64;  \
    uint8_t _pad_0x60[8]; \
    uint64_t f0x68_64; \
    uint8_t _pad_0x70[32]; \
    uint64_t f0x90_64;  \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64;  \
    uint64_t f0xa8_64;  \
    uint8_t _pad_0xb0[232]; \
    uint64_t f0x198_64;  \
    uint8_t _pad_0x1a0[8]; \
    uint64_t f0x1a8_64;
struct class_1461bd1a8 { union { struct class_1461bd1a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bd1a8 
#ifdef __cplusplus
struct class_1461a9ca0 * ctor(uint32_t a2); struct class_1461a9ca0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bd1a8) == 432, "");

struct class_1461a9ca0;
struct class_1461bd1a8;


#ifdef __cplusplus
}
#endif
