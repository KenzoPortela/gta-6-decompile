#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461bd1b8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461bd1b8_vtbl { FD_SLOTS_class_1461bd1b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bd1b8_vtbl) == 16, "");
#define FD_FIELDS_class_1461bd1b8 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[64]; \
    uint64_t f0x50_64;  \
    uint8_t _pad_0x58[8]; \
    uint64_t f0x60_64; \
    uint8_t _pad_0x68[32]; \
    uint64_t f0x88_64;  \
    uint64_t f0x90_64;  \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64;  \
    uint8_t _pad_0xa8[232]; \
    uint64_t f0x190_64;  \
    uint8_t _pad_0x198[8]; \
    uint64_t f0x1a0_64;
struct class_1461bd1b8 { union { struct class_1461bd1b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bd1b8 
#ifdef __cplusplus
struct class_1461a9ca0 * ctor(uint32_t a2); struct class_1461a9ca0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bd1b8) == 424, "");

struct class_1461a9ca0;
struct class_1461bd1b8;


#ifdef __cplusplus
}
#endif
