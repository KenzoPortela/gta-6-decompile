#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141055210_1 s_140075a70_38
#define s_1410556e0_3 s_1405668f0_0
#define s_141055210_0 s_141054c00_0
#define s_141055490_0 s_141054c00_0
#define s_141054c00_3 s_1406e9390_3
#define s_141054c00_32 s_1406e9390_33
#define s_141055210_33 s_141054c00_32
#define s_141055090_32 s_140003fc0_36
#define s_141055490_32 s_141055210_34
#define s_141055530_32 s_140001550_32
#define s_141055530_33 s_140003a10_33
#define s_141055530_35 s_140003a10_33
#define s_141055530_36 s_140003a10_33
#define s_141055e40_32 s_1400095a0_32
#define s_141055e90_32 s_140001550_32
#define s_141055e90_33 s_140003a10_33
#define s_141058b60_32 s_140052c00_37
#define s_141058b60_33 s_140003fc0_36
#define s_1406ea850_2 s_1400247d0_1

struct s_141054c00_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint16_t f0x60_16;
    uint16_t f0x62_16;
    uint8_t _pad_0x64[40];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141054c00_0) == 240, "");
struct s_141055090_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141055090_0) == 40, "");
struct s_141055210_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[60];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[60];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[60];
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[12];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[60];
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[124];
    uint32_t f0x1ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141055210_32) == 432, "");
struct s_141055210_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[72];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141055210_34) == 104, "");
struct s_141055530_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[28];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141055530_0) == 104, "");
struct s_141055530_34 {
    uint8_t _pad_0x0[4024];
    uint32_t f0xfb8_32;
    uint32_t f0xfbc_32;
    uint8_t _pad_0xfc0[8];
    uint32_t f0xfc8_32;
    uint32_t f0xfcc_32;
    uint64_t f0xfd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141055530_34) == 4056, "");
struct s_141055e90_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141055e90_0) == 32, "");
struct s_141055e90_34 {
    uint8_t _pad_0x0[4032];
    uint64_t f0xfc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141055e90_34) == 4040, "");
struct s_141055e90_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[2];
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint32_t f0x18_32;
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint16_t f0x30_16;
            uint16_t f0x32_16;
            uint16_t f0x34_16;
            uint16_t f0x36_16;
            uint16_t f0x38_16;
            uint8_t f0x3a_8;
            uint8_t _pad_0x3b[5];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint16_t f0x10_16;
            uint8_t _pad1_0x12[2];
            uint16_t f0x14_16;
            uint8_t _pad1_0x16[6];
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141055e90_35) == 100, "");
struct s_141058b60_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141058b60_0) == 104, "");
struct s_141058b60_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141058b60_1) == 84, "");

struct s_1400247d0_1;
struct s_141054c00_0;
struct s_1406e9390_3;
struct s_141055090_0;
struct s_141054c00_0;
struct s_140075a70_38;
struct s_141054c00_0;
struct s_141055530_0;
struct s_1405668f0_0;
struct s_141055e90_0;
struct s_141058b60_0;
struct s_141058b60_1;

extern const uint8_t g_14675be4c[];

int32_t sub_141054c00(struct s_141054c00_0 *a1, struct s_141055210_1 *a2, uint64_t a3, struct s_141054c00_3 *a4, uint64_t a5, uint32_t a6);
void sub_141054fe0(void *a1, uint32_t a2, void *a3);
uint64_t sub_141055010(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9);
int32_t sub_141055090(struct s_141055090_0 *a1);
void sub_141055210(struct s_141055210_0 *a1, struct s_141055210_1 *a2, struct s_1406ea850_2 *a3);
void sub_141055490(struct s_141055490_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5);
void sub_141055530(struct s_141055530_0 *a1, void *a2, void *a3);
void sub_1410556e0(uint32_t a1, void *a2, void *a3, struct s_1410556e0_3 *a4);
void sub_141055e00(void *a1, void *a2, void *a3, uint32_t a4);
void sub_141055e20(void *a1, void *a2, void *a3, uint32_t a4);
void *sub_141055e40(void *a1, void *a2, uint32_t a3);
void sub_141055e70(void *a1, void *a2, void *a3, uint32_t a4);
uint64_t sub_141055e90(struct s_141055e90_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_141058b60(struct s_141058b60_0 *a1, struct s_141058b60_1 *a2);

#ifdef __cplusplus
}
#endif
