#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463643f0 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20;
struct class_1463643f0_vtbl { FD_SLOTS_class_1463643f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463643f0_vtbl) == 168, "");
#define FD_FIELDS_class_1463643f0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[8]; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint8_t _pad_0x28[4]; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
            uint8_t _pad1_0x28[16]; \
            uint64_t f0x38_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[25]; \
            uint8_t f0x21_8; \
            uint8_t _pad2_0x22[23]; \
            uint8_t f0x39_8; \
        }; \
    };
struct class_1463643f0 { union { struct class_1463643f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463643f0 
#ifdef __cplusplus
struct class_1463643f0 * ctor(); uint64_t vf19(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463643f0) == 64, "");

struct class_1463643f0;

struct class_1463643f0 *sub_142cc9110(void);

#ifdef __cplusplus
}
#endif
