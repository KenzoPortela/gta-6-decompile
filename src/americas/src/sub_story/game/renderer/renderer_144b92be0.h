#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466e18c0 \
    fn_t vf0_deleting_dtor;
struct class_1466e18c0_vtbl { FD_SLOTS_class_1466e18c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e18c0_vtbl) == 8, "");
#define FD_FIELDS_class_1466e18c0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[288]; \
    uint64_t f0x150_64;  \
    uint8_t _pad_0x158[152]; \
    uint32_t f0x1f0_32; \
    uint8_t _pad_0x1f4[16]; \
    uint64_t f0x204_64; \
    uint8_t _pad_0x20c[16]; \
    uint8_t f0x21c_8; \
    uint8_t f0x21d_8;
struct class_1466e18c0 { union { struct class_1466e18c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e18c0 
#ifdef __cplusplus
struct class_1466e18c0 * ctor(struct s_14585b970_1 *a2, struct s_140003fc0_0 *a3); struct class_1466e18c0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e18c0) == 542, "");

struct class_1466e18c0;


#ifdef __cplusplus
}
#endif
