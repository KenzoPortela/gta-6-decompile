#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140306380_34 s_1400d0610_34

struct s_140306380_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[57];
            uint8_t f0x49_8;
            uint8_t _pad_0x4a[5596];
            uint8_t f0x1626_8;
            uint8_t _pad_0x1627[217];
            uint32_t f0x1700_32;
            uint32_t f0x1704_32;
            uint32_t f0x1708_32;
            uint8_t _pad_0x170c[4];
            uint32_t f0x1710_32;
            uint8_t _pad_0x1714[36];
            uint32_t f0x1738_32;
            uint8_t _pad_0x173c[108];
            uint64_t f0x17a8_64;
            uint16_t f0x17b0_16;
            uint8_t _pad_0x17b2[6];
            uint64_t f0x17b8_64;
            uint8_t f0x17c0_8;
            uint8_t f0x17c1_8;
            uint8_t _pad_0x17c2[2];
            uint8_t f0x17c4_8;
            uint8_t _pad_0x17c5[31];
            uint32_t f0x17e4_32;
            uint32_t f0x17e8_32;
            uint32_t f0x17ec_32;
            uint32_t f0x17f0_32;
            uint8_t f0x17f4_8;
            uint8_t _pad_0x17f5[131];
            uint8_t f0x1878_8;
            uint8_t _pad_0x1879[47];
            uint32_t f0x18a8_32;
            uint32_t f0x18ac_32;
            uint32_t f0x18b0_32;
            uint32_t f0x18b4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5670];
            uint16_t f0x1626_16;
            uint8_t _pad1_0x1628[444];
            uint64_t f0x17e4_64;
            uint8_t _pad1_0x17ec[188];
            uint64_t f0x18a8_64;
            uint64_t f0x18b0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140306380_0) == 6328, "");
struct s_140306380_32 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
    uint8_t _pad_0x1eb8[120];
    uint64_t f0x1f30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140306380_32) == 7992, "");
struct s_140306380_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[145];
    uint8_t f0x99_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140306380_33) == 154, "");

struct s_140306380_0;

void sub_140306380(struct s_140306380_0 *a1);

#ifdef __cplusplus
}
#endif
