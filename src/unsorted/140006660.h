#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140006660_36 s_140004430_0
#define s_140006660_32 s_140001550_32
#define s_140006660_33 s_140003a10_33
#define s_140006660_37 s_140003a10_33
#define s_140006660_39 s_140003a10_33
#define s_140006660_40 s_140003a10_33
#define s_140006660_41 s_140003a10_33
#define s_140006660_42 s_140003a10_33
#define s_140006660_43 s_140003a10_33
#define s_140006660_44 s_140003a10_33
#define s_140006660_45 s_140003a10_33
#define s_140006660_46 s_140003a10_33
#define s_140006660_47 s_140003a10_33

struct s_140006660_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[2];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140006660_0) == 64, "");
struct s_140006660_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[3168];
    uint64_t f0xc68_64;
    uint64_t f0xc70_64;
    uint64_t f0xc78_64;
    uint8_t _pad_0xc80[144];
    uint32_t f0xd10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140006660_34) == 3348, "");
struct s_140006660_35 {
    uint8_t _pad_0x0[4640];
    uint64_t f0x1220_64;
    uint8_t _pad_0x1228[128];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[16];
    uint8_t f0x12c0_8;
    uint8_t f0x12c1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140006660_35) == 4802, "");
struct s_140006660_38 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1];
    uint8_t f0xa_8;
    uint8_t f0xb_8;
    uint8_t _pad_0xc[36];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t f0x52_8;
    uint8_t f0x53_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140006660_38) == 84, "");

struct s_140006660_0;

void sub_140006660(struct s_140006660_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
