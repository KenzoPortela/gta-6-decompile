#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cf29c0_32 s_140001550_32
#define s_141cf29c0_33 s_140003fc0_33
#define s_141cf29c0_34 s_140003a10_33

struct s_141cf29c0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4156];
            uint32_t f0x1040_32;
            uint64_t f0x1044_64;
            uint8_t _pad_0x104c[512];
            uint32_t f0x124c_32;
            uint8_t _pad_0x1250[512];
            uint32_t f0x1450_32;
            uint8_t _pad_0x1454[512];
            uint64_t f0x1654_64;
            uint16_t f0x165c_16;
            uint8_t f0x165e_8;
            uint16_t f0x165f_16;
            uint8_t f0x1661_8;
            uint16_t f0x1662_16;
            uint8_t f0x1664_8;
            uint16_t f0x1665_16;
            uint8_t f0x1667_8;
            uint16_t f0x1668_16;
            uint8_t f0x166a_8;
            uint16_t f0x166b_16;
            uint8_t f0x166d_8;
            uint16_t f0x166e_16;
            uint8_t f0x1670_8;
            uint16_t f0x1671_16;
            uint8_t f0x1673_8;
            uint16_t f0x1674_16;
            uint8_t f0x1676_8;
            uint16_t f0x1677_16;
            uint8_t f0x1679_8;
            uint16_t f0x167a_16;
            uint8_t f0x167c_8;
            uint16_t f0x167d_16;
            uint8_t f0x167f_8;
            uint16_t f0x1680_16;
            uint8_t f0x1682_8;
            uint16_t f0x1683_16;
            uint8_t f0x1685_8;
            uint16_t f0x1686_16;
            uint8_t f0x1688_8;
            uint16_t f0x1689_16;
            uint8_t f0x168b_8;
            uint32_t f0x168c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5720];
            uint32_t f0x1658_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf29c0_0) == 5776, "");

struct s_141cf29c0_0;

struct s_141cf29c0_0 *sub_141cf29c0(struct s_141cf29c0_0 *a1);

#ifdef __cplusplus
}
#endif
