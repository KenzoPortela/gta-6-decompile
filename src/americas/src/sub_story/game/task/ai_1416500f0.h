#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141650120_0 s_1401013c0_1
#define s_1416500f0_0 s_140eca180_0
#define s_140eca180_0 s_1407f8fb0_32

#define FD_SLOTS_class_146526900 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146526900_vtbl { FD_SLOTS_class_146526900 } __attribute__((packed));
_Static_assert(sizeof(struct class_146526900_vtbl) == 72, "");
#define FD_FIELDS_class_146526900 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[28]; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[140]; \
            uint64_t f0xd8_64; \
            uint8_t _pad_0xe0[12]; \
            uint16_t f0xec_16; \
            uint8_t f0xee_8; \
            uint8_t _pad_0xef[16385]; \
            uint32_t f0x40f0_32; \
            uint8_t _pad_0x40f4[12300]; \
            uint32_t f0x7100_32; \
            uint8_t _pad_0x7104[12]; \
            uint64_t f0x7110_64;  \
            uint32_t f0x7118_32; \
            uint8_t _pad_0x711c[28]; \
            uint32_t f0x7138_32; \
            uint8_t _pad_0x713c[140]; \
            uint64_t f0x71c8_64; \
            uint8_t _pad_0x71d0[12]; \
            uint16_t f0x71dc_16; \
            uint8_t f0x71de_8; \
            uint8_t _pad_0x71df[16385]; \
            uint32_t f0xb1e0_32; \
            uint8_t _pad_0xb1e4[12300]; \
            uint32_t f0xe1f0_32; \
            uint8_t _pad_0xe1f4[12]; \
            uint64_t f0xe200_64;  \
            uint32_t f0xe208_32; \
            uint8_t _pad_0xe20c[28]; \
            uint32_t f0xe228_32; \
            uint8_t _pad_0xe22c[140]; \
            uint64_t f0xe2b8_64; \
            uint8_t _pad_0xe2c0[12]; \
            uint16_t f0xe2cc_16; \
            uint8_t f0xe2ce_8; \
            uint8_t _pad_0xe2cf[16385]; \
            uint32_t f0x122d0_32; \
            uint8_t _pad_0x122d4[12300]; \
            uint32_t f0x152e0_32; \
            uint8_t _pad_0x152e4[12]; \
            uint64_t f0x152f0_64;  \
            uint32_t f0x152f8_32; \
            uint8_t _pad_0x152fc[28]; \
            uint32_t f0x15318_32; \
            uint8_t _pad_0x1531c[140]; \
            uint64_t f0x153a8_64; \
            uint8_t _pad_0x153b0[12]; \
            uint16_t f0x153bc_16; \
            uint8_t f0x153be_8; \
            uint8_t _pad_0x153bf[16385]; \
            uint32_t f0x193c0_32; \
            uint8_t _pad_0x193c4[12300]; \
            uint32_t f0x1c3d0_32; \
            uint8_t _pad_0x1c3d4[12]; \
            uint8_t f0x1c3e0_8; \
            uint8_t _pad_0x1c3e1[15]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[24]; \
            uint64_t f0x28_64; \
            uint8_t _pad1_0x30[189]; \
            uint8_t f0xed_8; \
            uint8_t _pad1_0xee[28714]; \
            uint64_t f0x7118_64; \
            uint8_t _pad1_0x7120[189]; \
            uint8_t f0x71dd_8; \
            uint8_t _pad1_0x71de[28714]; \
            uint64_t f0xe208_64; \
            uint8_t _pad1_0xe210[189]; \
            uint8_t f0xe2cd_8; \
            uint8_t _pad1_0xe2ce[28714]; \
            uint64_t f0x152f8_64; \
            uint8_t _pad1_0x15300[189]; \
            uint8_t f0x153bd_8; \
        }; \
    };
struct class_146526900 { union { struct class_146526900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146526900 
#ifdef __cplusplus
int32_t vf1(uint32_t a2); int32_t vf2(uint64_t a2); int8_t vf3(uint32_t a2, uint64_t a3); int8_t vf5(); struct class_146526900 * vf0(uint32_t a2); uint64_t vf4(); void * sub_143a74380(int32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146526900) == 115696, "");
struct s_141650160_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[148];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[1];
    uint8_t f0xcd_8;
    uint8_t _pad_0xce[16386];
    uint32_t f0x40d0_32;
    uint8_t _pad_0x40d4[12300];
    uint32_t f0x70e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650160_32) == 28900, "");

struct s_1407f8fb0_32;
struct s_1401013c0_1;

void sub_1416500f0(struct s_1416500f0_0 *a1);
void sub_141650120(struct s_141650120_0 *a1, void *a2, uint32_t a3);
int32_t sub_141650150(void *a1, int64_t a2);
int32_t sub_141650160(void *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
