#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b39860_32 s_1400016d0_33
#define s_141b39860_1 s_14000a5e0_0

#define FD_SLOTS_class_14633efe0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14633efe0_vtbl { FD_SLOTS_class_14633efe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633efe0_vtbl) == 40, "");
#define FD_FIELDS_class_14633efe0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14633efe0 { union { struct class_14633efe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633efe0 
#ifdef __cplusplus
struct class_14633efe0 * ctor(); void vf3(struct s_14000a5e0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633efe0) == 16, "");

struct class_14633efe0;
struct s_14000a5e0_0;


#ifdef __cplusplus
}
#endif
