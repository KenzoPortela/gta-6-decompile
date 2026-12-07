#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466409b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1466409b0_vtbl { FD_SLOTS_class_1466409b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466409b0_vtbl) == 16, "");
#define FD_FIELDS_class_1466409b0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[36]; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64;  \
    uint8_t f0x58_8; \
    uint8_t _pad_0x59[7];
struct class_1466409b0 { union { struct class_1466409b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466409b0 
#ifdef __cplusplus
struct class_1466409b0 * ctor(); struct class_1466409b0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466409b0) == 96, "");

struct class_1466415c0;

extern const uint8_t g_1466415c0[];


#ifdef __cplusplus
}
#endif
