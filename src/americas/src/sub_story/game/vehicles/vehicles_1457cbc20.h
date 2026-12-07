#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457cbc20_1 s_1400016d0_33
#define s_1457cbe40_36 s_1400016d0_33
#define s_1457cc010_1 s_1400016d0_33
#define s_1457cc010_32 s_1400016d0_33
#define s_1457cc010_34 s_1400016d0_33
#define s_1457cc5d0_1 s_1400016d0_33
#define s_1457ccbd0_0 s_1400016d0_33
#define s_1457ccbd0_33 s_1400016d0_33
#define s_1457ccec0_2 s_1400016d0_33
#define s_1457cbe40_32 s_140001550_32
#define s_1457cbe40_33 s_140003a10_33
#define s_1457cbe40_34 s_140315c00_34
#define s_1457cbe40_35 s_14006a130_0
#define s_1457cbe40_37 s_140082570_33
#define s_1457cbe40_38 s_1402768f0_0
#define s_1457cc010_33 s_140001440_34
#define s_1457cc010_35 s_140002320_36
#define s_1457cc010_36 s_140001440_34
#define s_1457cc590_32 s_14047cd90_34
#define s_1457ccbd0_32 s_140001440_34
#define s_1457ccbd0_34 s_140002320_36
#define s_1457ccbd0_35 s_140001440_34
#define s_1457ccec0_32 s_1403e7e90_32
#define s_141213170_1 s_140fdecc0_1
#define s_144e2d5a0_1 s_1400016d0_33

struct s_1457cc5d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[312];
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint8_t _pad_0x160[20];
    uint32_t f0x174_32;
    uint8_t _pad_0x178[28];
    uint32_t f0x194_32;
    uint8_t _pad_0x198[8];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[428];
    uint8_t f0x350_8;
    uint8_t _pad_0x351[23];
    uint8_t f0x368_8;
    uint8_t _pad_0x369[48];
    uint8_t f0x399_8;
    uint8_t _pad_0x39a[198];
    uint8_t f0x460_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457cc5d0_0) == 1121, "");
struct s_1457cc9c0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[944];
            uint64_t f0x3b0_64;
            uint64_t f0x3b8_64;
            uint8_t _pad_0x3c0[16];
            uint64_t f0x3d0_64;
            uint32_t f0x3d8_32;
            uint8_t _pad_0x3dc[84];
            uint64_t f0x430_64;
            uint64_t f0x438_64;
            uint64_t f0x440_64;
            uint8_t _pad_0x448[23];
            uint64_t f0x45f_64;
            uint8_t _pad_0x467[1];
            uint64_t f0x468_64;
            uint8_t _pad_0x470[16];
            uint32_t f0x480_32;
            uint8_t _pad_0x484[76];
            uint8_t f0x4d0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1093];
            uint64_t f0x445_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457cc9c0_1) == 1233, "");
#define s_1457cc010_0 class_1463ca1c0
#define s_1457cc3a0_0 class_1463ca1c0
#define s_1457cc460_0 class_1463ca1c0
#define s_1457cc9c0_0 class_14641c458
#define s_1457cbe40_0 class_1466dbe20
#define s_1457ccec0_0 class_1466dbe20

struct class_14641c458;
struct class_1466c03b0;
struct class_1466dbe20;
struct class_1466e0190;
struct s_140fdecc0_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_1466c03b0[];

int32_t sub_1457cbc20(struct class_1466dbe20 *a1, struct s_1457cbc20_1 *a2);
void sub_1457cbe40(struct class_1466dbe20 *a1);
void sub_1457cc010(struct class_1466dbe20 *a1, struct s_1457cc010_1 *a2);
int32_t sub_1457cc3a0(struct class_1466dbe20 *a1, struct s_1457ccec0_2 *a2);
void sub_1457cc430(struct class_1466dbe20 *a1);
void sub_1457cc460(struct class_1466dbe20 *a1, struct s_144e2d5a0_1 *a2);
int32_t sub_1457cc590(uint32_t a1);
void sub_1457cc5d0(struct class_1466dbe20 *a1, struct s_1457cc5d0_1 *a2);
void *sub_1457cc860(struct s_1457ccbd0_0 *a1, uint128_t a2);
void *sub_1457ccbd0(struct s_1457ccbd0_0 *a1, float a2);
int32_t sub_1457ccec0(struct class_1466dbe20 *a1, void *a2, struct s_1457ccec0_2 *a3);

#ifdef __cplusplus
}
#endif
