#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b8128 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463b8128_vtbl { FD_SLOTS_class_1463b8128 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b8128_vtbl) == 16, "");
#define FD_SLOTS_class_1463b8cc0 FD_SLOTS_class_1463b8128
struct class_1463b8cc0_vtbl { FD_SLOTS_class_1463b8cc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b8cc0_vtbl) == 16, "");
#define FD_FIELDS_class_1463b8128 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint8_t _pad_0x20[16]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint64_t f0x50_64; \
            uint64_t f0x58_64; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            uint8_t _pad_0x70[16]; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint32_t f0x90_32; \
            uint64_t f0x94_64; \
            uint8_t _pad_0x9c[8]; \
            uint8_t f0xa4_8; \
            uint8_t _pad_0xa5[1]; \
            uint16_t f0xa6_16; \
            uint32_t f0xa8_32; \
            uint32_t f0xac_32; \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[4]; \
            uint32_t f0xb8_32; \
            uint32_t f0xbc_32; \
            uint64_t f0xc0_64; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[8]; \
            uint64_t f0x18_64; \
            uint8_t _pad1_0x20[72]; \
            uint64_t f0x68_64; \
            uint8_t _pad1_0x70[28]; \
            uint64_t f0x8c_64; \
            uint8_t _pad1_0x94[20]; \
            uint64_t f0xa8_64; \
        }; \
    };
struct class_1463b8128 { union { struct class_1463b8128_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b8128 
#ifdef __cplusplus
struct class_1463b8128 * ctor(); struct class_1463b8128 * ctor_2(struct s_145b65370_1 *a2); struct class_1463b8128 * ctor_2(struct s_145b65370_1 *a2, uint64_t x1); struct class_1463b8128 * deleting_dtor(uint32_t a2); void sub_145b64e10(uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b8128) == 200, "");
#define FD_FIELDS_class_1463b8cc0 FD_FIELDS_class_1463b8128 \
    uint8_t _pad_0xc8[2640]; \
    uint32_t f0xb18_32; \
    uint8_t _pad_0xb1c[4];
struct class_1463b8cc0 { union { struct class_1463b8cc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b8cc0 
#ifdef __cplusplus
struct class_1463b8cc0 * ctor(); struct class_1463b8cc0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b8cc0) == 2848, "");

struct class_1463b8cc0;

extern const uint8_t g_1463b8cc0[];

void sub_141152d20(uint64_t a1, struct class_1463b8cc0 *a2);

#ifdef __cplusplus
}
#endif
