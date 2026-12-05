#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140455620_1 s_1400919e0_0
#define s_140455620_32 s_1400b2080_37
#define s_140455620_35 s_1400b2080_37
#define s_140455ee0_32 s_140001550_32
#define s_140455ee0_33 s_140003a10_33

struct s_140455620_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140455620_0) == 16, "");
struct s_140455620_3 {
    uint8_t _pad_0x0[636];
    uint32_t f0x27c_32;
    uint64_t f0x280_64;
    uint8_t _pad_0x288[4];
    uint32_t f0x28c_32;
    uint64_t f0x290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140455620_3) == 664, "");
struct s_140455620_33 {
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140455620_33) == 664, "");
struct s_140455620_34 {
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140455620_34) == 728, "");
struct s_140455620_36 {
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140455620_36) == 712, "");
struct s_140455ee0_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[7];
    uint16_t f0x48_16;
    uint8_t f0x4a_8;
    uint8_t _pad_0x4b[1];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[56];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint8_t f0x94_8;
    uint8_t _pad_0x95[19];
    uint32_t f0xa8_32;
    uint8_t f0xac_8;
    uint8_t _pad_0xad[1];
    uint8_t f0xae_8;
    uint8_t _pad_0xaf[29];
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[396];
    uint32_t f0x264_32;
    uint8_t _pad_0x268[104];
    uint32_t f0x2d0_32;
    uint32_t f0x2d4_32;
    uint64_t f0x2d8_64;
    uint8_t _pad_0x2e0[8];
    uint32_t f0x2e8_32;
    uint8_t _pad_0x2ec[9];
    uint8_t f0x2f5_8;
    uint8_t _pad_0x2f6[66];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[4];
    uint32_t f0x340_32;
    uint8_t _pad_0x344[12];
    uint32_t f0x350_32;
    uint32_t f0x354_32;
    uint8_t _pad_0x358[712];
    uint32_t f0x620_32;
    uint8_t f0x624_8;
    uint8_t _pad_0x625[11];
    uint32_t f0x630_32;
    uint8_t _pad_0x634[148];
    uint8_t f0x6c8_8;
    uint8_t _pad_0x6c9[11];
    uint8_t f0x6d4_8;
    uint8_t _pad_0x6d5[27];
    uint64_t f0x6f0_64;
    uint8_t _pad_0x6f8[8];
    uint8_t f0x700_8;
    uint8_t _pad_0x701[31];
    uint8_t f0x720_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140455ee0_0) == 1825, "");
struct s_140455ee0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint8_t f0x54_8;
            uint8_t f0x55_8;
            uint8_t _pad_0x56[2];
            uint64_t f0x58_64;
            uint8_t _pad_0x60[8];
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint64_t f0x70_64;
            uint8_t _pad_0x78[72];
            uint64_t f0xc0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[196];
            uint32_t f0xc4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140455ee0_2) == 200, "");
struct s_140455ee0_3 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[6];
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140455ee0_3) == 24, "");
struct s_140456040_0 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint32_t f0x120_32;
    uint8_t _pad_0x124[7];
    uint8_t f0x12b_8;
    uint8_t _pad_0x12c[1284];
    uint32_t f0x630_32;
    uint8_t _pad_0x634[104];
    uint32_t f0x69c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140456040_0) == 1696, "");
struct s_140456040_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140456040_1) == 101, "");

struct s_140455620_0;
struct s_1400919e0_0;
struct s_140455620_3;
struct s_140455ee0_0;
struct s_140455ee0_2;
struct s_140455ee0_3;
struct s_140456040_0;
struct s_140456040_1;
struct s_1412ba0f0_1;

extern uint64_t g_14a4a14a0;

int32_t sub_140455620(struct s_140455620_0 *a1, struct s_140455620_1 *a2, uint64_t a3, struct s_140455620_3 *a4);
void sub_140455ee0(struct s_140455ee0_0 *a1, struct s_1412ba0f0_1 *a2, struct s_140455ee0_2 *a3, struct s_140455ee0_3 *a4);
int32_t sub_140456040(struct s_140456040_0 *a1, struct s_140456040_1 *a2);
void sub_1404560b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
