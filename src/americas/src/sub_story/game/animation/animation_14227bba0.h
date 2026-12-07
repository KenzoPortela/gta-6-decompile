#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14227ffb0_0 s_140005570_0
#define s_1422817b0_0 s_1410c2ea0_0
#define s_142281a50_0 s_142273df0_0
#define s_14227c000_0 s_14227bba0_32
#define s_14227cbf0_0 s_14227bba0_32
#define s_14227cec0_0 s_14227bba0_32
#define s_14227d060_0 s_14227bba0_32
#define s_14227bfc0_0 s_140031a00_38
#define s_14227c000_32 s_140a02380_39
#define s_14227cbf0_32 s_14227c000_32
#define s_14227cfe0_0 s_14227c000_32
#define s_14227d140_1 s_14227c000_33
#define s_14227d1f0_1 s_14227c000_33
#define s_14227c000_34 s_140073030_34
#define s_14227c000_35 s_14000c2f0_34
#define s_14227c000_36 s_1400778c0_32
#define s_14227c000_37 s_14074e080_32
#define s_14227c000_38 s_14012e780_1
#define s_14227c000_40 s_140026830_32
#define s_14227c000_41 s_140026830_32
#define s_14227c000_42 s_140026830_32
#define s_14227c000_43 s_140026830_32
#define s_14227c000_44 s_140026830_32
#define s_14227c000_46 s_1400778c0_32
#define s_14227c000_49 s_140026830_32
#define s_14227c000_50 s_140088aa0_34
#define s_14227c000_53 s_140088aa0_34
#define s_14227c000_56 s_140088aa0_34
#define s_14227c000_59 s_140088aa0_34
#define s_14227d010_32 s_140057c80_38
#define s_14227d1f0_32 s_140001550_32
#define s_14227d1f0_33 s_140001550_33
#define s_14227d1f0_34 s_140001550_33
#define s_14227d1f0_40 s_1400262f0_0
#define s_14227d1f0_42 s_140032130_34
#define s_14227d1f0_43 s_141464800_33
#define s_14227d1f0_44 s_14022a990_33
#define s_14227d1f0_45 s_140101320_33
#define s_14227d1f0_46 s_14022a990_33
#define s_14227d1f0_48 s_14022a990_33
#define s_14227d1f0_49 s_1406953b0_34
#define s_14227d1f0_50 s_14022a990_33
#define s_14227d1f0_52 s_140001550_33
#define s_14227e960_0 s_140032130_34
#define s_14227e960_33 s_1400262f0_0
#define s_14227f090_32 s_14011ca30_32
#define s_14227f340_32 s_140014c20_0
#define s_14227f7f0_0 s_1400155c0_1
#define s_14227fda0_32 s_1400262f0_0
#define s_14227ffb0_1 s_1400155c0_1
#define s_142280330_0 s_140040120_33
#define s_142280790_32 s_1400262f0_0
#define s_1422817b0_1 s_1400095e0_32
#define s_142281a50_1 s_1400095e0_32
#define s_142281e20_33 s_1400ff2c0_1
#define s_1422829f0_32 s_140073030_34
#define s_142273df0_0 s_140003fc0_0

#define FD_SLOTS_class_14619b760 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_14619b760_vtbl { FD_SLOTS_class_14619b760 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619b760_vtbl) == 88, "");
#define FD_FIELDS_class_14619b760 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14619b760 { union { struct class_14619b760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619b760 
#ifdef __cplusplus
int32_t sub_142280800(uint64_t a2); void sub_14227f0b0(uint64_t a2); void sub_14227f0b0(uint64_t a2, uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619b760) == 32, "");
struct s_14227bba0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[6];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[7];
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint8_t f0x28_8;
            uint8_t _pad_0x29[7];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14227bba0_32) == 80, "");
struct s_14227bd80_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[14];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[20];
            uint8_t f0x28_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14227bd80_32) == 41, "");
struct s_14227c000_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[40];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[2];
            uint16_t f0x5a_16;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint8_t _pad_0x68[4];
            uint32_t f0x6c_32;
            uint8_t f0x70_8;
            uint8_t _pad_0x71[5];
            uint8_t f0x76_8;
            uint8_t _pad_0x77[5];
            uint8_t f0x7c_8;
            uint8_t f0x7d_8;
            uint8_t f0x7e_8;
            uint8_t f0x7f_8;
            uint8_t f0x80_8;
            uint8_t _pad_0x81[1];
            uint8_t f0x82_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[52];
            uint64_t f0x5c_64;
            uint8_t _pad1_0x64[12];
            uint32_t f0x70_32;
            uint8_t _pad1_0x74[8];
            uint16_t f0x7c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14227c000_33) == 131, "");
struct s_14227c000_45 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[20];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14227c000_45) == 125, "");
struct s_14227c000_48 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[68];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[29];
    uint8_t f0x7d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14227c000_48) == 126, "");
struct s_14227c000_51 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[64];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[29];
    uint8_t f0x7d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14227c000_51) == 126, "");
struct s_14227c000_54 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[60];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[29];
    uint8_t f0x7d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14227c000_54) == 126, "");
struct s_14227c000_57 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[56];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[29];
    uint8_t f0x7d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14227c000_57) == 126, "");
struct s_14227c000_60 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[23];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[52];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[25];
    uint8_t f0x7d_8;
    uint8_t f0x7e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14227c000_60) == 127, "");
struct s_14227cbf0_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[19];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[48];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[28];
    uint32_t f0x78_32;
    uint64_t f0x7c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14227cbf0_33) == 132, "");
struct s_14227d060_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14227d060_32) == 41, "");
struct s_14227d1f0_35 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint32_t f0xa_32;
    uint8_t _pad_0xe[2];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14227d1f0_35) == 56, "");
struct s_14227d1f0_36 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint32_t f0x42_32;
    uint8_t _pad_0x46[2];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14227d1f0_36) == 112, "");
struct s_14227d1f0_37 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint32_t f0x7a_32;
    uint8_t _pad_0x7e[2];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14227d1f0_37) == 168, "");
struct s_14227d1f0_38 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint16_t f0xb0_16;
    uint32_t f0xb2_32;
    uint8_t _pad_0xb6[2];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14227d1f0_38) == 224, "");
struct s_14227d1f0_39 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint16_t f0xe8_16;
    uint32_t f0xea_32;
    uint8_t _pad_0xee[2];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint16_t f0x120_16;
    uint32_t f0x122_32;
    uint8_t _pad_0x126[2];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[4];
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14227d1f0_39) == 336, "");
struct s_14227d1f0_41 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[64];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[13];
    uint8_t f0x7d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14227d1f0_41) == 126, "");
struct s_14227d1f0_47 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14227d1f0_47) == 56, "");
struct s_14227d1f0_51 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[20];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[28];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[25];
    uint8_t f0x7d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14227d1f0_51) == 126, "");
struct s_14227ec90_32 {
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
    uint16_t f0x1a8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14227ec90_32) == 426, "");
struct s_14227f460_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14227f460_32) == 36, "");
struct s_14227fda0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14227fda0_0) == 49, "");
struct s_142280790_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142280790_0) == 56, "");
struct s_142280840_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint16_t f0x4a_16;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint16_t f0x7a_16;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[20];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[20];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[20];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[20];
    uint64_t f0xe0_64;
    uint16_t f0xe8_16;
    uint16_t f0xea_16;
    uint8_t _pad_0xec[4];
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
    uint16_t f0xfa_16;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64;
    uint16_t f0x108_16;
    uint16_t f0x10a_16;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint8_t _pad_0x11c[4];
    uint64_t f0x120_64;
    uint16_t f0x128_16;
    uint16_t f0x12a_16;
    uint8_t _pad_0x12c[4];
    uint64_t f0x130_64;
    uint16_t f0x138_16;
    uint16_t f0x13a_16;
    uint8_t _pad_0x13c[4];
    uint64_t f0x140_64;
    uint16_t f0x148_16;
    uint16_t f0x14a_16;
    uint8_t _pad_0x14c[4];
    uint64_t f0x150_64;
    uint16_t f0x158_16;
    uint16_t f0x15a_16;
    uint8_t _pad_0x15c[4];
    uint64_t f0x160_64;
    uint16_t f0x168_16;
    uint16_t f0x16a_16;
    uint8_t _pad_0x16c[4];
    uint64_t f0x170_64;
    uint16_t f0x178_16;
    uint16_t f0x17a_16;
    uint8_t _pad_0x17c[36];
    uint64_t f0x1a0_64;
    uint16_t f0x1a8_16;
    uint16_t f0x1aa_16;
    uint8_t _pad_0x1ac[4];
    uint64_t f0x1b0_64;
    uint16_t f0x1b8_16;
    uint16_t f0x1ba_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142280840_0) == 444, "");
struct s_142280840_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[6];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[6];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint8_t _pad_0x5a[6];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
    uint8_t _pad_0x6a[6];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[6];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[20];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[20];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[20];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[20];
    uint64_t f0xe0_64;
    uint16_t f0xe8_16;
    uint8_t _pad_0xea[6];
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
    uint8_t _pad_0xfa[6];
    uint64_t f0x100_64;
    uint16_t f0x108_16;
    uint8_t _pad_0x10a[6];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
    uint8_t _pad_0x11a[6];
    uint64_t f0x120_64;
    uint16_t f0x128_16;
    uint8_t _pad_0x12a[6];
    uint64_t f0x130_64;
    uint16_t f0x138_16;
    uint8_t _pad_0x13a[6];
    uint64_t f0x140_64;
    uint16_t f0x148_16;
    uint8_t _pad_0x14a[6];
    uint64_t f0x150_64;
    uint16_t f0x158_16;
    uint8_t _pad_0x15a[6];
    uint64_t f0x160_64;
    uint16_t f0x168_16;
    uint8_t _pad_0x16a[6];
    uint64_t f0x170_64;
    uint16_t f0x178_16;
    uint8_t _pad_0x17a[46];
    uint16_t f0x1a8_16;
    uint8_t _pad_0x1aa[14];
    uint16_t f0x1b8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142280840_1) == 442, "");
struct s_142281e20_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142281e20_0) == 12, "");
struct s_142281e20_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142281e20_1) == 10, "");
struct s_142281e20_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142281e20_32) == 36, "");
struct s_142281f90_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint16_t f0x38_16;
            uint16_t f0x3a_16;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint16_t f0x48_16;
            uint16_t f0x4a_16;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint16_t f0x58_16;
            uint16_t f0x5a_16;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint16_t f0x68_16;
            uint16_t f0x6a_16;
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64;
            uint16_t f0x78_16;
            uint16_t f0x7a_16;
            uint8_t _pad_0x7c[4];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[20];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[20];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[20];
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[20];
            uint64_t f0xe0_64;
            uint16_t f0xe8_16;
            uint16_t f0xea_16;
            uint8_t _pad_0xec[4];
            uint64_t f0xf0_64;
            uint16_t f0xf8_16;
            uint16_t f0xfa_16;
            uint8_t _pad_0xfc[4];
            uint64_t f0x100_64;
            uint16_t f0x108_16;
            uint16_t f0x10a_16;
            uint8_t _pad_0x10c[4];
            uint64_t f0x110_64;
            uint16_t f0x118_16;
            uint16_t f0x11a_16;
            uint8_t _pad_0x11c[4];
            uint64_t f0x120_64;
            uint16_t f0x128_16;
            uint16_t f0x12a_16;
            uint8_t _pad_0x12c[4];
            uint64_t f0x130_64;
            uint16_t f0x138_16;
            uint16_t f0x13a_16;
            uint8_t _pad_0x13c[4];
            uint64_t f0x140_64;
            uint16_t f0x148_16;
            uint16_t f0x14a_16;
            uint8_t _pad_0x14c[4];
            uint64_t f0x150_64;
            uint16_t f0x158_16;
            uint16_t f0x15a_16;
            uint8_t _pad_0x15c[4];
            uint64_t f0x160_64;
            uint16_t f0x168_16;
            uint16_t f0x16a_16;
            uint8_t _pad_0x16c[4];
            uint64_t f0x170_64;
            uint16_t f0x178_16;
            uint16_t f0x17a_16;
            uint8_t _pad_0x17c[36];
            uint64_t f0x1a0_64;
            uint32_t f0x1a8_32;
            uint8_t _pad_0x1ac[4];
            uint64_t f0x1b0_64;
            uint32_t f0x1b8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[12];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[12];
            uint32_t f0x28_32;
            uint8_t _pad1_0x2c[12];
            uint32_t f0x38_32;
            uint8_t _pad1_0x3c[12];
            uint32_t f0x48_32;
            uint8_t _pad1_0x4c[12];
            uint32_t f0x58_32;
            uint8_t _pad1_0x5c[12];
            uint32_t f0x68_32;
            uint8_t _pad1_0x6c[12];
            uint32_t f0x78_32;
            uint8_t _pad1_0x7c[108];
            uint32_t f0xe8_32;
            uint8_t _pad1_0xec[12];
            uint32_t f0xf8_32;
            uint8_t _pad1_0xfc[12];
            uint32_t f0x108_32;
            uint8_t _pad1_0x10c[12];
            uint32_t f0x118_32;
            uint8_t _pad1_0x11c[12];
            uint32_t f0x128_32;
            uint8_t _pad1_0x12c[12];
            uint32_t f0x138_32;
            uint8_t _pad1_0x13c[12];
            uint32_t f0x148_32;
            uint8_t _pad1_0x14c[12];
            uint32_t f0x158_32;
            uint8_t _pad1_0x15c[12];
            uint32_t f0x168_32;
            uint8_t _pad1_0x16c[12];
            uint32_t f0x178_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142281f90_0) == 444, "");
struct s_142281f90_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[6];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[6];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint8_t _pad_0x5a[6];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
    uint8_t _pad_0x6a[6];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[6];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[20];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[20];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[20];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[20];
    uint64_t f0xe0_64;
    uint16_t f0xe8_16;
    uint8_t _pad_0xea[6];
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
    uint8_t _pad_0xfa[6];
    uint64_t f0x100_64;
    uint16_t f0x108_16;
    uint8_t _pad_0x10a[6];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
    uint8_t _pad_0x11a[6];
    uint64_t f0x120_64;
    uint16_t f0x128_16;
    uint8_t _pad_0x12a[6];
    uint64_t f0x130_64;
    uint16_t f0x138_16;
    uint8_t _pad_0x13a[6];
    uint64_t f0x140_64;
    uint16_t f0x148_16;
    uint8_t _pad_0x14a[6];
    uint64_t f0x150_64;
    uint16_t f0x158_16;
    uint8_t _pad_0x15a[6];
    uint64_t f0x160_64;
    uint16_t f0x168_16;
    uint8_t _pad_0x16a[6];
    uint64_t f0x170_64;
    uint16_t f0x178_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142281f90_1) == 378, "");
struct s_1422829f0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422829f0_0) == 64, "");
#define s_14227c000_39 class_14619b6d0
#define s_14227c000_47 class_14619b6d0
#define s_14227c000_52 class_14619b6d0
#define s_14227c000_55 class_14619b6d0
#define s_14227c000_58 class_14619b6d0
#define s_14227c000_61 class_14619b6d0
#define s_14227e960_32 class_14619b6d0
#define s_14227f0b0_0 class_14619b6d0
#define s_14227f340_0 class_14619b6d0
#define s_14227fe10_0 class_14619b6d0
#define s_142280800_0 class_14619b6d0

struct class_14619b760;
struct s_140031a00_38;
struct s_14227bba0_32;
struct s_14227bba0_32;
struct s_14227bba0_32;
struct s_140a02380_39;
struct s_14227bba0_32;
struct s_14227c000_33;
struct s_14227c000_33;
struct s_140032130_34;
#define s_14227f340_0 class_14619b6d0
struct class_14619b6d0;
struct s_1400155c0_1;
struct s_14227fda0_0;
#define s_14227fe10_0 class_14619b6d0
struct class_14619b6d0;
struct s_140005570_0;
struct s_1400155c0_1;
struct s_140040120_33;
struct s_142280790_0;
struct s_142280840_0;
struct s_142280840_1;
struct s_1410c2ea0_0;
struct s_1400095e0_32;
struct s_140003fc0_0;
struct s_1400095e0_32;
struct s_142281e20_0;
struct s_142281e20_1;
struct s_142281f90_0;
struct s_142281f90_1;
struct s_1422829f0_0;

extern uint8_t g_147455e30[];
extern uint32_t g_147455e34;
extern uint64_t g_147455e38;
extern uint32_t g_147455e40;
extern uint8_t g_14764a9f9;
extern uint64_t g_1476d5418;
extern uint8_t g_149df79a8;
extern uint32_t g_14ab442cc;
extern uint8_t g_14ab442d0[];
extern uint64_t g_14ab44300;
extern uint32_t g_14ab4433c;

void sub_14227bba0(void);
void sub_14227bd80(void);
void sub_14227bfc0(struct s_14227bfc0_0 *a1);
void sub_14227c000(struct s_14227c000_0 *a1);
void sub_14227cbf0(struct s_14227cbf0_0 *a1);
void sub_14227cec0(struct s_14227cec0_0 *a1);
void sub_14227cfb0(void);
uint64_t sub_14227cfe0(struct s_14227cfe0_0 *a1);
void *sub_14227d010(uint32_t a1);
int8_t sub_14227d060(struct s_14227d060_0 *a1);
void sub_14227d140(void *a1, struct s_14227d140_1 *a2);
void sub_14227d1f0(struct s_142280330_0 *a1, struct s_14227d1f0_1 *a2);
void sub_14227e960(struct s_14227e960_0 *a1, void *a2, uint8_t a3);
void sub_14227ec90(void *a1, uint16_t a2, void *a3, uint8_t a4);
int8_t sub_14227efd0(uint32_t a1, void *a2, uint64_t a3);
int8_t sub_14227f090(uint32_t a1, void *a2, uint64_t a3);
int8_t sub_14227f340(struct s_14227f340_0 *a1, uint64_t a2);
void *sub_14227f370(uint32_t a1, void *a2, uint64_t a3);
void sub_14227f460(uint32_t a1);
void sub_14227f7f0(struct s_14227f7f0_0 *a1, void *a2);
uint64_t sub_14227fc60(struct s_14227fe10_0 *a1, uint64_t a2);
void sub_14227fd00(struct s_14227fe10_0 *a1, uint64_t a2);
int8_t sub_14227fda0(struct s_14227fda0_0 *a1);
void sub_14227fe10(struct s_14227fe10_0 *a1, uint64_t a2);
void sub_14227ffb0(struct s_14227ffb0_0 *a1, struct s_14227ffb0_1 *a2, void *a3);
void sub_142280330(struct s_142280330_0 *a1, uint32_t a2, uint32_t a3);
void sub_1422805f0(void);
int8_t sub_142280790(struct s_142280790_0 *a1);
struct s_142280840_0 *sub_142280840(struct s_142280840_0 *a1, struct s_142280840_1 *a2);
void sub_1422817b0(struct s_1422817b0_0 *a1, struct s_1422817b0_1 *a2);
void sub_142281a50(struct s_142281a50_0 *a1, struct s_142281a50_1 *a2);
void sub_142281e20(struct s_142281e20_0 *a1, struct s_142281e20_1 *a2);
struct s_142281f90_0 *sub_142281f90(struct s_142281f90_0 *a1, struct s_142281f90_1 *a2);
void sub_1422829f0(struct s_1422829f0_0 *a1);
uint64_t sub_142282b20(uint64_t a1);

#ifdef __cplusplus
}
#endif
