#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14108e700_32 s_1400016d0_33
#define s_14108e700_1 s_14002dec0_36
#define s_14108e700_33 s_140050480_35

#define FD_SLOTS_class_1465cb010 \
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
struct class_1465cb010_vtbl { FD_SLOTS_class_1465cb010 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cb010_vtbl) == 88, "");
#define FD_FIELDS_class_1465cb010 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t _pad_0x12[2]; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t f0x1a_8; \
            uint8_t f0x1b_8; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint16_t f0x10_16; \
            uint8_t _pad1_0x12[2]; \
            uint64_t f0x14_64; \
        }; \
    };
struct class_1465cb010 { union { struct class_1465cb010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cb010 
#ifdef __cplusplus
int32_t vf4(struct s_14002dec0_36 *a2); struct class_1465cb010 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cb010) == 32, "");
struct s_14108e700_34 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[76];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108e700_34) == 152, "");

struct class_1465cb010;
struct s_14002dec0_36;


#ifdef __cplusplus
}
#endif
