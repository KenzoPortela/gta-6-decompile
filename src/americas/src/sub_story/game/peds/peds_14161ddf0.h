#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b4250 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463b4250_vtbl { FD_SLOTS_class_1463b4250 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4250_vtbl) == 16, "");
#define FD_FIELDS_class_1463b4250 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint8_t _pad_0x20[24]; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64;  \
            uint8_t _pad_0x48[4]; \
            uint64_t f0x4c_64; \
            uint8_t _pad_0x54[20]; \
            uint64_t f0x68_64; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[4]; \
            uint64_t f0x78_64;  \
            uint8_t _pad_0x80[32]; \
            uint64_t f0xa0_64; \
            uint8_t _pad_0xa8[2]; \
            uint16_t f0xaa_16; \
            uint8_t _pad_0xac[4]; \
            uint64_t f0xb0_64; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[4]; \
            uint64_t f0xc0_64; \
            uint32_t f0xc8_32; \
            uint8_t _pad_0xcc[4]; \
            uint8_t f0xd0_8; \
            uint8_t _pad_0xd1[7]; \
            uint64_t f0xd8_64;  \
            uint32_t f0xe0_32; \
            uint8_t _pad_0xe4[4]; \
            uint64_t f0xe8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[178]; \
            uint16_t f0xba_16; \
            uint8_t _pad1_0xbc[14]; \
            uint16_t f0xca_16; \
            uint8_t _pad1_0xcc[22]; \
            uint16_t f0xe2_16; \
        }; \
    };
struct class_1463b4250 { union { struct class_1463b4250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b4250 
#ifdef __cplusplus
struct class_1463b4250 * ctor(); struct class_1463b4250 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4250) == 240, "");

struct class_1463b4250;

extern const uint8_t g_1463b4250[];

struct class_1463b4250 *sub_14161ddf0(void);

#ifdef __cplusplus
}
#endif
