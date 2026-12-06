#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462ea390 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1462ea390_vtbl { FD_SLOTS_class_1462ea390 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ea390_vtbl) == 24, "");
#define FD_FIELDS_class_1462ea390 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[17]; \
            uint8_t f0x19_8; \
            uint8_t _pad1_0x1a[23]; \
            uint8_t f0x31_8; \
        }; \
    };
struct class_1462ea390 { union { struct class_1462ea390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ea390 
#ifdef __cplusplus
struct class_1462ea390 * ctor(); struct class_1462ea390 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ea390) == 72, "");

struct class_1462ea390;

extern const uint8_t g_1462ea390[];


#ifdef __cplusplus
}
#endif
