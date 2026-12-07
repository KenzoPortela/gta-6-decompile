#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466d0cb0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1466d0cb0_vtbl { FD_SLOTS_class_1466d0cb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d0cb0_vtbl) == 96, "");
#define FD_FIELDS_class_1466d0cb0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[7]; \
            uint32_t f0xf_32; \
            uint8_t _pad_0x13[92]; \
            uint32_t f0x6f_32; \
            uint32_t f0x73_32; \
            uint32_t f0x77_32; \
            uint64_t f0x7b_64; \
            union { uint32_t f0x83_32; float f0x83_f32; }; \
            uint64_t f0x87_64;  \
            uint64_t f0x8f_64;  \
            uint64_t f0x97_64;  \
            uint64_t f0x9f_64; \
            uint64_t f0xa7_64; \
            uint64_t f0xaf_64;  \
            uint8_t _pad_0xb7[440]; \
            uint16_t f0x26f_16; \
            uint8_t f0x271_8; \
            uint8_t _pad_0x272[125]; \
            uint16_t f0x2ef_16; \
            uint8_t f0x2f1_8; \
            uint8_t _pad_0x2f2[125]; \
            uint8_t f0x36f_8; \
            uint16_t f0x370_16; \
            uint8_t _pad_0x372[13]; \
            uint32_t f0x37f_32; \
            uint8_t f0x383_8; \
            uint8_t f0x384_8; \
            uint8_t _pad_0x385[11]; \
            uint32_t f0x390_32; \
            uint32_t f0x394_32; \
            uint32_t f0x398_32; \
            uint32_t f0x39c_32; \
            uint32_t f0x3a0_32; \
            uint32_t f0x3a4_32; \
            uint32_t f0x3a8_32; \
            uint8_t _pad_0x3ac[28]; \
            uint64_t f0x3c8_64; \
            uint32_t f0x3d0_32; \
            uint16_t f0x3d4_16; \
            uint8_t _pad_0x3d6[2]; \
            uint32_t f0x3d8_32; \
            uint8_t _pad_0x3dc[20]; \
            uint64_t f0x3f0_64; \
            uint8_t _pad_0x3f8[136]; \
            uint32_t f0x480_32; \
            uint8_t _pad_0x484[220]; \
            uint64_t f0x560_64; \
            uint16_t f0x568_16; \
            uint16_t f0x56a_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[104]; \
            uint32_t f0x70_32; \
            uint8_t _pad1_0x74[28]; \
            uint64_t f0x90_64;  \
            uint8_t _pad1_0x98[744]; \
            uint32_t f0x380_32; \
            uint8_t _pad1_0x384[12]; \
            uint64_t f0x390_64; \
            uint8_t _pad1_0x398[52]; \
            uint64_t f0x3cc_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[107]; \
            uint64_t f0x73_64; \
        }; \
    };
struct class_1466d0cb0 { union { struct class_1466d0cb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d0cb0 
#ifdef __cplusplus
int32_t vf6(); struct class_1466d0cb0 * ctor(struct class_1466d1590 *a2, uint32_t a3); struct class_1466d0cb0 * deleting_dtor(uint32_t a2); uint64_t sub_140397800(); uint64_t vf11(struct s_1401803e0_1 *a2, uint64_t a3); uint64_t vf2(); uint64_t vf8(uint64_t a2); void * vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d0cb0) == 1388, "");

struct class_1466d0cb0;

void class_1466d0cb0__vf3(struct class_1466d0cb0 *self, uint64_t a2);

#ifdef __cplusplus
}
#endif
