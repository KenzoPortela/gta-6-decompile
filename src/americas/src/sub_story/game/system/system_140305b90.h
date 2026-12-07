#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140305b90_32 s_1400016d0_33
#define s_140305b90_33 s_1400905e0_32

#define FD_SLOTS_class_14651f600 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14651f600_vtbl { FD_SLOTS_class_14651f600 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651f600_vtbl) == 40, "");
#define FD_FIELDS_class_14651f600 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[3]; \
            uint16_t f0x14_16; \
            uint8_t _pad_0x16[2]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[128]; \
            uint32_t f0x9c_32; \
            uint8_t _pad_0xa0[264]; \
            uint32_t f0x1a8_32; \
            uint8_t f0x1ac_8; \
            uint8_t f0x1ad_8; \
            uint8_t _pad_0x1ae[266]; \
            uint16_t f0x2b8_16; \
            uint8_t _pad_0x2ba[30]; \
            uint16_t f0x2d8_16; \
            uint8_t _pad_0x2da[2]; \
            uint16_t f0x2dc_16; \
            uint8_t _pad_0x2de[30]; \
            uint32_t f0x2fc_32; \
            uint8_t _pad_0x300[32]; \
            uint64_t f0x320_64;  \
            uint8_t _pad_0x328[8]; \
            uint64_t f0x330_64;  \
            uint8_t _pad_0x338[40]; \
            uint64_t f0x360_64;  \
            uint8_t _pad_0x368[2152]; \
            uint64_t f0xbd0_64;  \
            uint64_t f0xbd8_64;  \
            uint64_t f0xbe0_64; \
            uint8_t f0xbe8_8; \
            uint8_t _pad_0xbe9[7]; \
            uint64_t f0xbf0_64;  \
            uint64_t f0xbf8_64;  \
            uint64_t f0xc00_64;  \
            uint64_t f0xc08_64;  \
            uint8_t _pad_0xc10[72]; \
            uint8_t f0xc58_8; \
            uint8_t _pad_0xc59[7]; \
            uint64_t f0xc60_64;  \
            uint8_t _pad_0xc68[40]; \
            uint32_t f0xc90_32; \
            uint32_t f0xc94_32; \
            uint8_t _pad_0xc98[16]; \
            uint32_t f0xca8_32; \
            uint8_t _pad_0xcac[20]; \
            uint32_t f0xcc0_32; \
            uint8_t _pad_0xcc4[20]; \
            uint32_t f0xcd8_32; \
            uint8_t _pad_0xcdc[20]; \
            uint32_t f0xcf0_32; \
            uint8_t _pad_0xcf4[20]; \
            uint16_t f0xd08_16; \
            uint8_t _pad_0xd0a[22]; \
            uint32_t f0xd20_32; \
            uint8_t _pad_0xd24[20]; \
            uint32_t f0xd38_32; \
            uint8_t _pad_0xd3c[4]; \
            uint64_t f0xd40_64;  \
            uint8_t f0xd48_8; \
            uint8_t _pad_0xd49[23]; \
            uint8_t f0xd60_8; \
            uint8_t _pad_0xd61[7]; \
            uint16_t f0xd68_16; \
            uint8_t _pad_0xd6a[6]; \
            uint64_t f0xd70_64;  \
            uint16_t f0xd78_16; \
            uint8_t _pad_0xd7a[6]; \
            uint64_t f0xd80_64;  \
            uint16_t f0xd88_16; \
            uint8_t _pad_0xd8a[6]; \
            uint64_t f0xd90_64;  \
            uint32_t f0xd98_32; \
            uint8_t _pad_0xd9c[4]; \
            uint32_t f0xda0_32; \
            uint32_t f0xda4_32; \
            uint64_t f0xda8_64; \
            uint32_t f0xdb0_32; \
            uint8_t f0xdb4_8; \
            uint8_t _pad_0xdb5[11]; \
            uint32_t f0xdc0_32; \
            uint32_t f0xdc4_32; \
            uint8_t _pad_0xdc8[8200]; \
            uint64_t f0x2dd0_64;  \
            uint32_t f0x2dd8_32; \
            uint8_t _pad_0x2ddc[4]; \
            uint32_t f0x2de0_32; \
            uint8_t _pad_0x2de4[3]; \
            uint8_t f0x2de7_8; \
            uint8_t _pad_0x2de8[8]; \
            uint32_t f0x2df0_32; \
            uint8_t _pad_0x2df4[9228]; \
            uint32_t f0x5200_32; \
            uint32_t f0x5204_32; \
            uint8_t _pad_0x5208[3848]; \
            uint64_t f0x6110_64;  \
            uint8_t f0x6118_8; \
            uint8_t _pad_0x6119[1]; \
            uint8_t f0x611a_8; \
            uint8_t _pad_0x611b[2]; \
            uint8_t f0x611d_8; \
            uint8_t _pad_0x611e[2]; \
            uint64_t f0x6120_64; \
            uint8_t _pad_0x6128[1704]; \
            uint64_t f0x67d0_64; \
            uint8_t _pad_0x67d8[56]; \
            uint64_t f0x6810_64; \
            uint8_t _pad_0x6818[8]; \
            uint32_t f0x6820_32; \
            uint8_t _pad_0x6824[4]; \
            uint64_t f0x6828_64; \
            uint64_t f0x6830_64; \
            uint16_t f0x6838_16; \
            uint8_t _pad_0x683a[6]; \
            uint64_t f0x6840_64;  \
            uint8_t _pad_0x6848[16]; \
            uint64_t f0x6858_64; \
            uint32_t f0x6860_32; \
            uint32_t f0x6864_32; \
            uint32_t f0x6868_32; \
            uint32_t f0x686c_32; \
            uint32_t f0x6870_32; \
            uint32_t f0x6874_32; \
            uint32_t f0x6878_32; \
            uint32_t f0x687c_32; \
            uint8_t _pad_0x6880[144]; \
            uint64_t f0x6910_64; \
            uint8_t _pad_0x6918[2]; \
            uint16_t f0x691a_16; \
            uint8_t _pad_0x691c[4]; \
            uint64_t f0x6920_64; \
            uint32_t f0x6928_32; \
            uint8_t _pad_0x692c[52]; \
            uint32_t f0x6960_32; \
            uint32_t f0x6964_32; \
            uint8_t _pad_0x6968[44]; \
            uint32_t f0x6994_32; \
            uint8_t _pad_0x6998[4]; \
            uint32_t f0x699c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[408]; \
            uint16_t f0x1ac_16; \
            uint8_t _pad1_0x1ae[2786]; \
            uint64_t f0xc90_64; \
            uint8_t _pad1_0xc98[112]; \
            uint64_t f0xd08_64; \
            uint8_t _pad1_0xd10[176]; \
            uint64_t f0xdc0_64; \
            uint8_t _pad1_0xdc8[8232]; \
            uint64_t f0x2df0_64; \
            uint8_t _pad1_0x2df8[9224]; \
            uint64_t f0x5200_64; \
            uint8_t _pad1_0x5208[3856]; \
            uint32_t f0x6118_32; \
            uint8_t _pad1_0x611c[8]; \
            uint32_t f0x6124_32; \
            uint8_t _pad1_0x6128[2104]; \
            uint64_t f0x6960_64; \
        }; \
    };
struct class_14651f600 { union { struct class_14651f600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651f600 
#ifdef __cplusplus
struct class_14651f600 * ctor(); struct class_14651f600 * vf0(uint32_t a2); uint64_t vf1(); void sub_140dfcc70(); void sub_140dfccc0(void *a2); void sub_140dfcef0(uint32_t a2); void vf2(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651f600) == 27040, "");
struct s_140305b90_0 {
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64;
    uint8_t f0x418_8;
    uint8_t f0x419_8;
    uint8_t _pad_0x41a[2];
    uint8_t f0x41c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140305b90_0) == 1053, "");
#define s_140305b90_1 class_14651f600

struct s_140305b90_0;
#define s_140305b90_1 class_14651f600
struct class_14651f600;

void sub_140305b90(struct s_140305b90_0 *a1, struct s_140305b90_1 *a2);

#ifdef __cplusplus
}
#endif
