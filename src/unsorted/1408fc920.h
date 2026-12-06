#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408fc920_35 s_1400016d0_33
#define s_1408fc920_32 s_1400019e0_34
#define s_1408fc920_33 s_1405c7010_34
#define s_1408fc920_34 s_14000b5b0_33
#define s_1408fc920_36 s_140002320_36

#define FD_SLOTS_class_146377630 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146377630_vtbl { FD_SLOTS_class_146377630 } __attribute__((packed));
_Static_assert(sizeof(struct class_146377630_vtbl) == 56, "");
#define FD_FIELDS_class_146377630 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[3]; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[80]; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[168]; \
            uint32_t f0x114_32; \
            uint8_t _pad_0x118[88]; \
            uint32_t f0x170_32; \
            uint8_t f0x174_8; \
            uint8_t _pad_0x175[1]; \
            uint32_t f0x176_32; \
            uint8_t _pad_0x17a[2]; \
            uint32_t f0x17c_32; \
            uint8_t _pad_0x180[32]; \
            uint32_t f0x1a0_32; \
            uint8_t _pad_0x1a4[32]; \
            uint32_t f0x1c4_32; \
            uint8_t _pad_0x1c8[8]; \
            uint64_t f0x1d0_64; \
            uint32_t f0x1d8_32; \
            uint32_t f0x1dc_32; \
            uint16_t f0x1e0_16; \
            uint8_t _pad_0x1e2[2]; \
            uint32_t f0x1e4_32; \
            uint8_t _pad_0x1e8[24]; \
            uint64_t f0x200_64;  \
            uint8_t f0x208_8; \
            uint8_t _pad_0x209[51]; \
            uint64_t f0x23c_64; \
            uint8_t _pad_0x244[44]; \
            uint32_t f0x270_32; \
            uint32_t f0x274_32; \
            uint64_t f0x278_64;  \
            uint32_t f0x280_32; \
            uint8_t _pad_0x284[4]; \
            uint64_t f0x288_64; \
            uint64_t f0x290_64; \
            uint32_t f0x298_32; \
            uint32_t f0x29c_32; \
            uint64_t f0x2a0_64; \
            uint64_t f0x2a8_64; \
            uint8_t f0x2b0_8; \
            uint8_t _pad_0x2b1[7]; \
            uint32_t f0x2b8_32; \
            uint32_t f0x2bc_32; \
            uint64_t f0x2c0_64;  \
            uint64_t f0x2c8_64;  \
            uint64_t f0x2d0_64;  \
            uint16_t f0x2d8_16; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[356]; \
            uint16_t f0x178_16; \
            uint8_t _pad1_0x17a[94]; \
            uint64_t f0x1d8_64; \
            uint8_t _pad1_0x1e0[184]; \
            uint64_t f0x298_64; \
        }; \
    };
struct class_146377630 { union { struct class_146377630_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146377630 
#ifdef __cplusplus
struct class_146377630 * ctor(); struct class_146377630 * vf0(uint32_t a2); uint64_t sub_14093daa0(); uint64_t vf1(); uint64_t vf4(); void sub_142d98cb0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146377630) == 730, "");
#define s_1408fc920_0 class_146519000

#define s_1408fc920_0 class_146519000
struct class_146519000;

void sub_1408fc920(struct s_1408fc920_0 *a1, void *a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
