#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140762b50_1 s_1400016d0_33
#define s_140762850_32 s_140001440_34
#define s_140762850_33 s_14005bce0_47
#define s_140762950_0 s_1400fb5b0_0
#define s_140762b50_0 s_1403c6490_0
#define s_140762b50_32 s_1400019e0_34

struct s_140762850_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[138];
    uint32_t f0x114_32;
    uint64_t f0x118_64;
    uint8_t _pad_0x120[80];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[16];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[40];
    uint64_t f0x1b8_64;
    uint8_t _pad_0x1c0[8];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[84];
    uint64_t f0x220_64;
    uint16_t f0x228_16;
    uint8_t _pad_0x22a[6];
    uint64_t f0x230_64;
    uint16_t f0x238_16;
    uint8_t _pad_0x23a[6];
    uint64_t f0x240_64;
    uint16_t f0x248_16;
    uint8_t _pad_0x24a[6];
    uint64_t f0x250_64;
    uint16_t f0x258_16;
    uint8_t _pad_0x25a[326];
    uint64_t f0x3a0_64;
    uint32_t f0x3a8_32;
    uint32_t f0x3ac_32;
    uint64_t f0x3b0_64;
    uint8_t _pad_0x3b8[4];
    uint32_t f0x3bc_32;
    uint64_t f0x3c0_64;
    uint32_t f0x3c8_32;
    uint32_t f0x3cc_32;
    uint64_t f0x3d0_64;
    uint32_t f0x3d8_32;
    uint32_t f0x3dc_32;
    uint64_t f0x3e0_64;
    uint8_t f0x3e8_8;
    uint8_t _pad_0x3e9[3];
    uint32_t f0x3ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140762850_0) == 1008, "");
struct s_140762950_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140762950_32) == 16, "");
struct s_140762950_33 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140762950_33) == 16, "");
struct s_140762950_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140762950_34) == 16, "");

struct s_140762850_0;
struct s_1400fb5b0_0;
struct s_1403c6490_0;
struct s_1400016d0_33;

void sub_140762850(struct s_140762850_0 *a1);
void *sub_140762950(struct s_140762950_0 *a1, void *a2);
void sub_140762b50(struct s_140762b50_0 *a1, struct s_140762b50_1 *a2);

#ifdef __cplusplus
}
#endif
