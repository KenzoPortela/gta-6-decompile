#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402bbcf0_33 s_1402bbcf0_32

struct s_1402bbcf0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[352];
            uint64_t f0x168_64;
            uint8_t _pad_0x170[16];
            uint64_t f0x180_64;
            uint8_t _pad_0x188[416];
            uint64_t f0x328_64;
            uint8_t _pad_0x330[16];
            uint64_t f0x340_64;
            uint8_t _pad_0x348[16];
            uint64_t f0x358_64;
            uint8_t _pad_0x360[16];
            uint64_t f0x370_64;
            uint8_t _pad_0x378[832];
            uint64_t f0x6b8_64;
            uint8_t _pad_0x6c0[584];
            uint64_t f0x908_64;
            uint8_t _pad_0x910[416];
            uint64_t f0xab0_64;
            uint8_t _pad_0xab8[1128];
            uint64_t f0xf20_64;
            uint8_t _pad_0xf28[8];
            uint64_t f0xf30_64;
            uint64_t f0xf38_64;
            uint8_t _pad_0xf40[8];
            uint32_t f0xf48_32;
            uint32_t f0xf4c_32;
            uint64_t f0xf50_64;
            uint8_t _pad_0xf58[5648];
            uint16_t f0x2568_16;
            uint8_t _pad_0x256a[86];
            uint64_t f0x25c0_64;
            uint16_t f0x25c8_16;
            uint8_t _pad_0x25ca[26];
            uint32_t f0x25e4_32;
            uint8_t _pad_0x25e8[1160];
            uint32_t f0x2a70_32;
            uint8_t _pad_0x2a74[292];
            uint32_t f0x2b98_32;
            uint8_t _pad_0x2b9c[1108];
            uint32_t f0x2ff0_32;
            uint8_t _pad_0x2ff4[4793];
            uint8_t f0x42ad_8;
            uint8_t _pad_0x42ae[2];
            uint32_t f0x42b0_32;
            uint8_t _pad_0x42b4[4];
            uint64_t f0x42b8_64;
            uint8_t _pad_0x42c0[8];
            uint64_t f0x42c8_64;
            uint8_t f0x42d0_8;
            uint8_t _pad_0x42d1[19];
            uint32_t f0x42e4_32;
            uint8_t f0x42e8_8;
            uint8_t f0x42e9_8;
            uint8_t _pad_0x42ea[1];
            uint8_t f0x42eb_8;
            uint8_t _pad_0x42ec[1];
            uint8_t f0x42ed_8;
            uint8_t _pad_0x42ee[59];
            uint8_t f0x4329_8;
            uint8_t _pad_0x432a[6];
            uint64_t f0x4330_64;
            uint8_t _pad_0x4338[16];
            uint32_t f0x4348_32;
            uint8_t f0x434c_8;
            uint8_t _pad_0x434d[3];
            uint32_t f0x4350_32;
            uint8_t _pad_0x4354[4];
            uint64_t f0x4358_64;
            uint8_t f0x4360_8;
            uint8_t _pad_0x4361[51];
            uint64_t f0x4394_64;
            uint8_t _pad_0x439c[84];
            uint64_t f0x43f0_64;
            uint8_t f0x43f8_8;
            uint8_t _pad_0x43f9[20];
            uint8_t f0x440d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3879];
            uint32_t f0xf27_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bbcf0_0) == 17422, "");
struct s_1402bbcf0_32 {
    uint8_t _pad_0x0[280];
    uint8_t f0x118_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bbcf0_32) == 281, "");

struct s_1402bbcf0_0;

void sub_1402bbcf0(struct s_1402bbcf0_0 *a1);

#ifdef __cplusplus
}
#endif
