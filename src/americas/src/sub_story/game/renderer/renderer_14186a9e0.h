#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_FIELDS_class_1465feb50 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint64_t f0x10_64;
struct class_1465feb50 { union { struct class_1465feb50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465feb50 
#ifdef __cplusplus
struct class_1465feb50 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465feb50) == 24, "");

struct class_1465feb50;

extern const uint8_t g_1465feb50[];

struct class_1465feb50 *sub_14186a9e0(void);

#ifdef __cplusplus
}
#endif
