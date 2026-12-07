#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465eb0f0 \
    fn_t vf0;
struct class_1465eb0f0_vtbl { FD_SLOTS_class_1465eb0f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eb0f0_vtbl) == 8, "");
#define FD_FIELDS_class_1465eb0f0 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7]; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[20]; \
    uint64_t f0x38_64; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[1]; \
    uint8_t f0x45_8; \
    uint8_t _pad_0x46[2];
struct class_1465eb0f0 { union { struct class_1465eb0f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eb0f0 
#ifdef __cplusplus
struct class_1465eb0f0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465eb0f0) == 72, "");

struct class_1465eb0f0;


#ifdef __cplusplus
}
#endif
