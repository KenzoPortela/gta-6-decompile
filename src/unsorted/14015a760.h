#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14015a760_0 s_1401516f0_0

#define FD_SLOTS_class_1465a7060 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465a7060_vtbl { FD_SLOTS_class_1465a7060 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a7060_vtbl) == 48, "");
#define FD_FIELDS_class_1465a7060 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64; \
            uint8_t _pad_0x28[120]; \
            uint64_t f0xa0_64; \
            uint8_t _pad_0xa8[8]; \
            uint64_t f0xb0_64; \
            uint64_t f0xb8_64; \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
            uint8_t _pad_0xc8[72]; \
            uint32_t f0x110_32; \
            uint32_t f0x114_32; \
            uint16_t f0x118_16; \
            uint8_t f0x11a_8; \
            uint8_t _pad_0x11b[21]; \
            uint64_t f0x130_64; \
            uint8_t _pad_0x138[12]; \
            uint32_t f0x144_32; \
            uint32_t f0x148_32; \
            uint8_t f0x14c_8; \
            uint8_t _pad_0x14d[3]; \
            uint32_t f0x150_32; \
            uint8_t f0x154_8; \
            uint8_t _pad_0x155[1]; \
            uint8_t f0x156_8; \
            uint8_t _pad_0x157[1]; \
            uint16_t f0x158_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[316]; \
            uint64_t f0x144_64; \
            uint8_t _pad1_0x14c[8]; \
            uint16_t f0x154_16; \
        }; \
    };
struct class_1465a7060 { union { struct class_1465a7060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a7060 
#ifdef __cplusplus
struct class_1465a7060 * ctor(); struct class_1465a7060 * vf0(uint32_t a2); uint64_t vf1(); uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a7060) == 346, "");
#define s_14015a760_1 class_1465a7060

struct s_1401516f0_0;
#define s_14015a760_1 class_1465a7060
struct class_1465a7060;

uint64_t sub_14015a760(struct s_14015a760_0 *a1, struct s_14015a760_1 *a2);

#ifdef __cplusplus
}
#endif
