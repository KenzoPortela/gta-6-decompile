#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141233b40_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[64];
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint8_t f0x64_8;
            uint8_t _pad_0x65[139];
            uint32_t f0xf0_32;
            uint8_t f0xf4_8;
            uint8_t _pad_0xf5[11];
            uint32_t f0x100_32;
            uint8_t _pad_0x104[140];
            uint32_t f0x190_32;
            uint32_t f0x194_32;
            uint8_t _pad_0x198[24];
            uint32_t f0x1b0_32;
            uint32_t f0x1b4_32;
            uint8_t _pad_0x1b8[8];
            uint32_t f0x1c0_32;
            uint32_t f0x1c4_32;
            uint8_t _pad_0x1c8[48];
            uint32_t f0x1f8_32;
            uint32_t f0x1fc_32;
            uint8_t _pad_0x200[1632];
            uint32_t f0x860_32;
            uint32_t f0x864_32;
            uint8_t _pad_0x868[24];
            uint32_t f0x880_32;
            uint32_t f0x884_32;
            uint8_t _pad_0x888[512];
            uint64_t f0xa88_64;
            uint8_t _pad_0xa90[2048];
            uint32_t f0x1290_32;
            uint8_t f0x1294_8;
            uint8_t _pad_0x1295[3];
            uint32_t f0x1298_32;
            uint32_t f0x129c_32;
            uint8_t _pad_0x12a0[8];
            uint64_t f0x12a8_64;
            uint8_t _pad_0x12b0[32];
            uint32_t f0x12d0_32;
            uint8_t f0x12d4_8;
            uint8_t _pad_0x12d5[3];
            uint32_t f0x12d8_32;
            uint32_t f0x12dc_32;
            uint8_t _pad_0x12e0[48];
            uint64_t f0x1310_64;
            uint8_t _pad_0x1318[192];
            uint32_t f0x13d8_32;
            uint8_t f0x13dc_8;
            uint8_t _pad_0x13dd[3];
            uint64_t f0x13e0_64;
            uint32_t f0x13e8_32;
            uint8_t f0x13ec_8;
            uint8_t _pad_0x13ed[139];
            uint32_t f0x1478_32;
            uint8_t f0x147c_8;
            uint8_t _pad_0x147d[11];
            uint32_t f0x1488_32;
            uint8_t _pad_0x148c[132];
            uint64_t f0x1510_64;
            uint64_t f0x1518_64;
            uint8_t _pad_0x1520[8];
            uint8_t f0x1528_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[376];
            uint64_t f0x190_64;
            uint8_t _pad1_0x198[24];
            uint64_t f0x1b0_64;
            uint8_t _pad1_0x1b8[8];
            uint64_t f0x1c0_64;
            uint8_t _pad1_0x1c8[48];
            uint64_t f0x1f8_64;
            uint8_t _pad1_0x200[1632];
            uint64_t f0x860_64;
            uint8_t _pad1_0x868[24];
            uint64_t f0x880_64;
            uint8_t _pad1_0x888[516];
            uint32_t f0xa8c_32;
            uint8_t _pad1_0xa90[2056];
            uint64_t f0x1298_64;
            uint8_t _pad1_0x12a0[12];
            uint32_t f0x12ac_32;
            uint8_t _pad1_0x12b0[40];
            uint64_t f0x12d8_64;
            uint8_t _pad1_0x12e0[52];
            uint32_t f0x1314_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141233b40_0) == 5417, "");

struct s_141233b40_0;

void sub_141233b40(struct s_141233b40_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
