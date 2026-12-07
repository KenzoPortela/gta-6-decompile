#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c36e0 \
    fn_t vf0; \
    fn_t vf1;
struct class_1465c36e0_vtbl { FD_SLOTS_class_1465c36e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c36e0_vtbl) == 16, "");
#define FD_FIELDS_class_1465c36e0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[8]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_1465c36e0 { union { struct class_1465c36e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c36e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c36e0) == 40, "");

struct class_1465c36e0;

struct class_1465c36e0 *sub_144288470(void);

#ifdef __cplusplus
}
#endif
