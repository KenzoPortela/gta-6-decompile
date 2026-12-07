#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461bd198 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461bd198_vtbl { FD_SLOTS_class_1461bd198 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bd198_vtbl) == 16, "");
#define FD_FIELDS_class_1461bd198 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[64]; \
    uint64_t f0x60_64;  \
    uint8_t _pad_0x68[8]; \
    uint64_t f0x70_64; \
    uint8_t _pad_0x78[32]; \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64;  \
    uint64_t f0xa8_64;  \
    uint64_t f0xb0_64;  \
    uint8_t _pad_0xb8[232]; \
    uint64_t f0x1a0_64;  \
    uint8_t _pad_0x1a8[8]; \
    uint64_t f0x1b0_64;
struct class_1461bd198 { union { struct class_1461bd198_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bd198 
#ifdef __cplusplus
struct class_1461a9ca0 * ctor(uint32_t a2); struct class_1461a9ca0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bd198) == 440, "");

struct class_1461a9ca0;
struct class_1461bd198;


#ifdef __cplusplus
}
#endif
