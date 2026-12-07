#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_FIELDS_class_146643250 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146643250 { union { struct class_146643250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146643250 
#ifdef __cplusplus
struct class_146643250 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146643250) == 24, "");

struct class_146643250;

struct class_146643250 *sub_14460ef30(void);

#ifdef __cplusplus
}
#endif
