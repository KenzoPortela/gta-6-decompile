#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14139aee0_32 s_140003fc0_36

#define FD_SLOTS_class_1461fa6d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2_deleting_dtor;
struct class_1461fa6d0_vtbl { FD_SLOTS_class_1461fa6d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fa6d0_vtbl) == 24, "");
#define FD_FIELDS_class_1461fa6d0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[4]; \
            uint16_t f0x40_16; \
            uint8_t f0x42_8; \
            uint8_t _pad_0x43[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[48]; \
            uint32_t f0x38_32; \
        }; \
    };
struct class_1461fa6d0 { union { struct class_1461fa6d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fa6d0 
#ifdef __cplusplus
struct class_1461fa6d0 * ctor(struct s_1400016d0_33 *a2, struct s_140001550_33 *a3, float a4); struct class_1461fa6d0 * vf0(uint32_t a2); void sub_14139afb0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fa6d0) == 72, "");
#define s_14139afb0_0 class_1461fa6d0
#define s_14139afb0_32 class_1463e5de0

struct class_1461fa6d0;


#ifdef __cplusplus
}
#endif
