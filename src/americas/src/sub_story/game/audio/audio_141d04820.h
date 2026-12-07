#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465cf6d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465cf6d0_vtbl { FD_SLOTS_class_1465cf6d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cf6d0_vtbl) == 88, "");
#define FD_FIELDS_class_1465cf6d0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            uint32_t f0x20_32; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_1465cf6d0 { union { struct class_1465cf6d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cf6d0 
#ifdef __cplusplus
int32_t vf4(struct s_140096f50_37 *a2); struct class_1465cf6d0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cf6d0) == 48, "");

struct class_1465cf6d0;

extern const uint8_t g_1465cf6d0[];


#ifdef __cplusplus
}
#endif
