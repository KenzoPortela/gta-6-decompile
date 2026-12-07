#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_FIELDS_class_1463e5aa0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[16]; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4]; \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4];
struct class_1463e5aa0 { union { struct class_1463e5aa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e5aa0 
#ifdef __cplusplus
struct class_1463e5aa0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5aa0) == 80, "");

struct class_1463e5aa0;

struct class_1463e5aa0 *sub_1432c2950(void);

#ifdef __cplusplus
}
#endif
