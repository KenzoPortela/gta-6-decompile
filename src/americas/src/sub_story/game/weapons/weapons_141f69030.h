#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461a4e60 \
    fn_t vf0_deleting_dtor;
struct class_1461a4e60_vtbl { FD_SLOTS_class_1461a4e60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a4e60_vtbl) == 8, "");
#define FD_FIELDS_class_1461a4e60 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_1461a4e60 { union { struct class_1461a4e60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a4e60 
#ifdef __cplusplus
struct class_1461a4e60 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a4e60) == 40, "");
struct s_141f69030_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f69030_32) == 32, "");
#define s_141f69030_0 class_1461a4e60

#define s_141f69030_0 class_1461a4e60
struct class_1461a4e60;

void sub_141f69030(struct s_141f69030_0 *a1);

#ifdef __cplusplus
}
#endif
