#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_FIELDS_class_146327b90 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_146327b90 { union { struct class_146327b90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146327b90 
#ifdef __cplusplus
struct class_146327b90 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146327b90) == 56, "");

struct class_146327b90;

extern const uint8_t g_146327b90[];

struct class_146327b90 *sub_14134bbb0(void);

#ifdef __cplusplus
}
#endif
