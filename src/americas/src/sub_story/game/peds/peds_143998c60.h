#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143998c60_33 s_1400016d0_33
#define s_143999290_33 s_1400016d0_33
#define s_143999740_32 s_142790680_0
#define s_143998c60_32 s_1400019e0_34
#define s_1439990e0_0 s_1402468d0_41
#define s_1439990e0_32 s_140001440_34
#define s_143999220_1 s_14080eda0_32
#define s_143999280_0 s_14002eb40_36
#define s_143999290_32 s_140001440_34
#define s_143999290_34 s_1400019e0_34
#define s_1439993f0_1 s_1413e6780_32
#define s_143999460_0 s_14000c2f0_34
#define s_143999470_32 s_140004ce0_1
#define s_1439994c0_0 s_14007c4d0_32
#define s_1439994c0_32 s_140001440_34
#define s_1439994c0_33 s_141598650_32
#define s_1439994c0_34 s_140001440_34
#define s_1439994c0_35 s_14000b830_32
#define s_143999690_0 s_1402efcb0_37
#define s_143999690_1 s_1402efcb0_37
#define s_1439996c0_32 s_140001440_34
#define s_143999740_35 s_140435860_1
#define s_143999740_36 s_14001b020_1
#define s_143999740_37 s_140001550_33

struct s_143998c60_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[28];
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[7];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143998c60_1) == 96, "");
struct s_143999220_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[36];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143999220_0) == 48, "");
struct s_143999290_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143999290_0) == 56, "");
struct s_1439993f0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[52];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439993f0_0) == 64, "");
struct s_143999740_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[804];
    uint32_t f0x334_32;
    uint64_t f0x338_64;
    uint32_t f0x340_32;
    uint32_t f0x344_32;
    uint64_t f0x348_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143999740_0) == 848, "");
struct s_143999740_2 {
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
    uint64_t f0x190_64;
    uint8_t _pad_0x198[220];
    uint32_t f0x274_32;
    uint64_t f0x278_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143999740_2) == 640, "");
struct s_143999740_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143999740_33) == 18, "");
struct s_143999740_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143999740_34) == 16, "");

struct s_143998c60_1;
struct s_1402468d0_41;
struct s_143999220_0;
struct s_14080eda0_32;
struct s_14002eb40_36;
struct s_143999290_0;
struct s_1439993f0_0;
struct s_1413e6780_32;
struct s_14000c2f0_34;
struct s_14007c4d0_32;
struct s_1402efcb0_37;
struct s_1402efcb0_37;
struct s_143999740_0;
struct s_143999740_2;

int32_t sub_143998c60(uint64_t a1, struct s_143998c60_1 *a2);
uint64_t sub_1439990e0(struct s_1439990e0_0 *a1);
void sub_143999220(struct s_143999220_0 *a1, struct s_143999220_1 *a2);
void sub_143999280(struct s_143999280_0 *a1);
uint64_t sub_143999290(struct s_143999290_0 *a1, uint32_t a2, void *a3);
void sub_1439993f0(struct s_1439993f0_0 *a1, struct s_1439993f0_1 *a2);
void sub_143999460(struct s_143999460_0 *a1);
void sub_143999470(void *a1);
void sub_1439994c0(struct s_1439994c0_0 *a1);
void sub_143999690(struct s_143999690_0 *a1, struct s_143999690_1 *a2);
void sub_1439996c0(void *a1);
int32_t sub_143999740(struct s_143999740_0 *a1, uint64_t a2, struct s_143999740_2 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
