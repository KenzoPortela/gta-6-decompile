#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465268e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465268e0_vtbl { FD_SLOTS_class_1465268e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465268e0_vtbl) == 24, "");
#define FD_FIELDS_class_1465268e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[28]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[132]; \
            uint64_t f0xb0_64; \
            uint64_t f0xb8_64; \
            uint64_t f0xc0_64; \
            uint8_t _pad_0xc8[4]; \
            uint16_t f0xcc_16; \
            uint8_t f0xce_8; \
            uint8_t _pad_0xcf[21505]; \
            uint32_t f0x54d0_32; \
            uint8_t _pad_0x54d4[172]; \
            uint32_t f0x5580_32; \
            uint8_t _pad_0x5584[28]; \
            uint32_t f0x55a0_32; \
            uint64_t f0x55a4_64; \
            uint32_t f0x55ac_32; \
            uint8_t _pad_0x55b0[4]; \
            uint64_t f0x55b4_64; \
            uint64_t f0x55bc_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[189]; \
            uint64_t f0xc5_64; \
            uint8_t _pad1_0xcd[21742]; \
            uint64_t f0x55bb_64; \
            uint8_t f0x55c3_8; \
        }; \
    };
struct class_1465268e0 { union { struct class_1465268e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465268e0 
#ifdef __cplusplus
int32_t vf1(); struct class_1465268e0 * ctor(); struct class_1465268e0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465268e0) == 21956, "");

struct class_1465268e0;


#ifdef __cplusplus
}
#endif
