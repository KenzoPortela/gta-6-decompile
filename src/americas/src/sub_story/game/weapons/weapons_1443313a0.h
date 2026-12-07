#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_FIELDS_class_1465c4470 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[19];
struct class_1465c4470 { union { struct class_1465c4470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c4470 
#ifdef __cplusplus
struct class_1465c4470 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4470) == 32, "");

struct class_1465c4470;

void sub_1443313a0(uint64_t a1, struct class_1465c4470 *a2);

#ifdef __cplusplus
}
#endif
