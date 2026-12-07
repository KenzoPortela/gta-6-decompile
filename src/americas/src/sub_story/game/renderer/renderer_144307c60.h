#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c9620 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465c9620_vtbl { FD_SLOTS_class_1465c9620 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9620_vtbl) == 48, "");
#define FD_FIELDS_class_1465c9620 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint16_t f0x18_16; \
    uint8_t _pad_0x1a[2]; \
    uint64_t f0x1c_64; \
    uint8_t _pad_0x24[4];
struct class_1465c9620 { union { struct class_1465c9620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c9620 
#ifdef __cplusplus
struct class_1465c9620 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9620) == 40, "");

struct class_1465c9620;

struct class_1465c9620 *sub_144307c60(void);

#ifdef __cplusplus
}
#endif
