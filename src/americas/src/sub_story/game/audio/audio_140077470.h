#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14652c0d8 \
    fn_t vf0_deleting_dtor;
struct class_14652c0d8_vtbl { FD_SLOTS_class_14652c0d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652c0d8_vtbl) == 8, "");
#define FD_FIELDS_class_14652c0d8 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64; \
            uint16_t f0x18_16; \
            uint8_t _pad_0x1a[6]; \
            union { uint64_t f0x20_64; struct class_14652c220 *f0x20_p; }; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint8_t f0x30_8; \
            uint8_t f0x31_8; \
            uint8_t f0x32_8; \
            uint8_t _pad_0x33[5]; \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[60]; \
            uint8_t f0x88_8; \
            uint8_t _pad_0x89[3]; \
            uint32_t f0x8c_32; \
            uint16_t f0x90_16; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[31]; \
            uint32_t f0x2f_32; \
            uint8_t _pad1_0x33[13]; \
            uint64_t f0x40_64; \
        }; \
    };
struct class_14652c0d8 { union { struct class_14652c0d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652c0d8 
#ifdef __cplusplus
int8_t sub_143b64db0(struct s_143b64db0_1 *a2); struct class_14652c0d8 * ctor(struct s_14075b120_1 *a2); struct class_14652c0d8 * ctor_3(); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652c0d8) == 146, "");
#define s_140077470_32 class_146628a10

struct class_14652c420;

extern const uint8_t g_14652c0d8[];
extern const uint8_t g_14652c420[];


#ifdef __cplusplus
}
#endif
