#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465f4c00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1465f4c00_vtbl { FD_SLOTS_class_1465f4c00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f4c00_vtbl) == 64, "");
#define FD_FIELDS_class_1465f4c00 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64; \
    uint8_t _pad_0x20[16]; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint8_t _pad_0x48[8]; \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64; \
    uint8_t _pad_0x60[8]; \
    uint8_t f0x68_8;
struct class_1465f4c00 { union { struct class_1465f4c00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f4c00 
#ifdef __cplusplus
int32_t vf4(void *a2); struct class_1465f4c00 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f4c00) == 105, "");

struct class_1465f4c00;

void sub_1443ad480(void *a1, int32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
