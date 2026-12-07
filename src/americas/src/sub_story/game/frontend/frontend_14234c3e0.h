#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461bd188 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461bd188_vtbl { FD_SLOTS_class_1461bd188 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bd188_vtbl) == 16, "");
#define FD_FIELDS_class_1461bd188 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[64]; \
    uint64_t f0x68_64;  \
    uint8_t _pad_0x70[8]; \
    uint64_t f0x78_64; \
    uint8_t _pad_0x80[32]; \
    uint64_t f0xa0_64;  \
    uint64_t f0xa8_64;  \
    uint64_t f0xb0_64;  \
    uint64_t f0xb8_64;  \
    uint8_t _pad_0xc0[232]; \
    uint64_t f0x1a8_64;  \
    uint8_t _pad_0x1b0[8]; \
    uint64_t f0x1b8_64;
struct class_1461bd188 { union { struct class_1461bd188_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bd188 
#ifdef __cplusplus
struct class_1461a9ca0 * ctor(uint32_t a2); struct class_1461a9ca0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bd188) == 448, "");

struct class_1461a9ca0;
struct class_1461bd188;


#ifdef __cplusplus
}
#endif
