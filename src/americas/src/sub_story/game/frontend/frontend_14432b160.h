#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_FIELDS_class_1465c5120 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465c5120 { union { struct class_1465c5120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c5120 
#ifdef __cplusplus
struct class_1465c5120 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5120) == 16, "");

struct class_1465c5120;

void sub_14432b160(uint64_t a1, struct class_1465c5120 *a2);

#ifdef __cplusplus
}
#endif
