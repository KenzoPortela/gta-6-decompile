#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_FIELDS_class_1465c4f30 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint16_t f0x18_16; \
    uint16_t f0x1a_16;
struct class_1465c4f30 { union { struct class_1465c4f30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c4f30 
#ifdef __cplusplus
void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4f30) == 28, "");

struct class_1465c4f30;

struct class_1465c4f30 *class_1465c4f30__vf0_off1(struct class_1465c4f30 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
