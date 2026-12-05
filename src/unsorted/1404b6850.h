#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404b6850_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[40];
            uint32_t f0x30_32;
            uint16_t f0x34_16;
            uint16_t f0x36_16;
            uint16_t f0x38_16;
            uint8_t _pad_0x3a[6];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t _pad_0x48[396];
            uint32_t f0x1d4_32;
            uint8_t _pad_0x1d8[8];
            uint64_t f0x1e0_64;
            uint8_t _pad_0x1e8[888];
            uint64_t f0x560_64;
            uint8_t f0x568_8;
            uint8_t f0x569_8;
            uint8_t f0x56a_8;
            uint16_t f0x56b_16;
            uint8_t f0x56d_8;
            uint8_t _pad_0x56e[18];
            uint32_t f0x580_32;
            uint64_t f0x584_64;
            uint8_t _pad_0x58c[16];
            uint32_t f0x59c_32;
            uint32_t f0x5a0_32;
            uint8_t _pad_0x5a4[4];
            uint64_t f0x5a8_64;
            uint64_t f0x5b0_64;
            uint32_t f0x5b8_32;
            uint8_t _pad_0x5bc[4];
            uint64_t f0x5c0_64;
            uint8_t _pad_0x5c8[232];
            uint8_t f0x6b0_8;
            uint8_t _pad_0x6b1[3183];
            uint64_t f0x1320_64;
            uint32_t f0x1328_32;
            uint32_t f0x132c_32;
            uint8_t _pad_0x1330[16];
            uint32_t f0x1340_32;
            uint8_t _pad_0x1344[4];
            uint32_t f0x1348_32;
            uint8_t f0x134c_8;
            uint8_t _pad_0x134d[3];
            uint32_t f0x1350_32;
            uint16_t f0x1354_16;
            uint8_t _pad_0x1356[10];
            uint32_t f0x1360_32;
            uint8_t _pad_0x1364[12];
            uint64_t f0x1370_64;
            uint8_t _pad_0x1378[8];
            uint64_t f0x1380_64;
            uint8_t _pad_0x1388[540];
            uint64_t f0x15a4_64;
            uint16_t f0x15ac_16;
            uint8_t _pad_0x15ae[2];
            uint32_t f0x15b0_32;
            uint8_t _pad_0x15b4[12];
            uint64_t f0x15c0_64;
            uint8_t _pad_0x15c8[32];
            uint8_t f0x15e8_8;
            uint8_t f0x15e9_8;
            uint8_t f0x15ea_8;
            uint8_t _pad_0x15eb[5];
            uint8_t f0x15f0_8;
            uint8_t _pad_0x15f1[19];
            uint32_t f0x1604_32;
            uint64_t f0x1608_64;
            uint8_t _pad_0x1610[492];
            uint32_t f0x17fc_32;
            union { uint32_t f0x1800_32; float f0x1800_f32; };
            uint8_t _pad_0x1804[4];
            union { uint32_t f0x1808_32; float f0x1808_f32; };
            uint32_t f0x180c_32;
            uint32_t f0x1810_32;
            uint32_t f0x1814_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t _pad1_0x40[4864];
            uint64_t f0x1340_64;
            uint8_t _pad1_0x1348[608];
            union { uint32_t f0x15a8_32; float f0x15a8_f32; };
            uint8_t _pad1_0x15ac[1];
            uint8_t f0x15ad_8;
            uint8_t _pad1_0x15ae[58];
            uint16_t f0x15e8_16;
            uint8_t _pad1_0x15ea[34];
            uint32_t f0x160c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[52];
            uint32_t f0x34_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6850_0) == 6168, "");

struct s_1404b6850_0;

extern const uint8_t g_1461dcd38[];

void sub_1404b6850(struct s_1404b6850_0 *a1);

#ifdef __cplusplus
}
#endif
