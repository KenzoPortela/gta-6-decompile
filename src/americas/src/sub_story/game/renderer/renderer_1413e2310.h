#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413e2f60_33 s_140005570_0
#define s_1413e2f60_34 s_140005570_0
#define s_1413e37e0_33 s_140005570_0
#define s_1413e37e0_34 s_140005570_0
#define s_1413e4060_2 s_1408d9630_1
#define s_1413e4e90_2 s_1408da310_1
#define s_1413e24a0_1 s_1400262f0_0
#define s_1413e4060_1 s_1413e24a0_1
#define s_1413e2530_32 s_140002320_36
#define s_1413e28a0_1 s_1400262f0_0
#define s_1413e28a0_33 s_14005bce0_47
#define s_1413e28a0_34 s_14005bce0_47
#define s_1413e2f60_3 s_140003fc0_0
#define s_1413e2f60_35 s_140001140_32
#define s_1413e37e0_3 s_140003fc0_0
#define s_1413e37e0_32 s_1413e2f60_32
#define s_1413e37e0_35 s_140001140_32
#define s_1413e4060_33 s_1400262f0_0
#define s_1413e4060_34 s_140302130_32
#define s_1413e4e90_1 s_1400262f0_0
#define s_1413e4e90_32 s_1413e4060_32
#define s_1413e4e90_33 s_1400262f0_0
#define s_1413e4e90_34 s_140302130_32
#define s_1413e4e90_35 s_1413e4060_35
#define s_1408d9630_1 s_140003fc0_0
#define s_1408da310_1 s_140003fc0_0

struct s_1413e26d0_1 {
    uint8_t _pad_0x0[1552];
    uint32_t f0x610_32;
    uint8_t _pad_0x614[4];
    uint64_t f0x618_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e26d0_1) == 1568, "");
struct s_1413e28a0_0 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[2846];
    uint32_t f0xb30_32;
    uint32_t f0xb34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e28a0_0) == 2872, "");
struct s_1413e28a0_32 {
    uint8_t _pad_0x0[196];
    uint8_t f0xc4_8;
    uint8_t _pad_0xc5[3];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e28a0_32) == 204, "");
struct s_1413e2f60_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[36];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e2f60_32) == 64, "");
struct s_1413e4060_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[484];
    uint32_t f0x1ec_32;
    uint8_t _pad_0x1f0[12];
    uint8_t f0x1fc_8;
    uint8_t _pad_0x1fd[607];
    uint32_t f0x45c_32;
    uint8_t _pad_0x460[12];
    uint8_t f0x46c_8;
    uint8_t _pad_0x46d[607];
    uint32_t f0x6cc_32;
    uint8_t _pad_0x6d0[12];
    uint8_t f0x6dc_8;
    uint8_t _pad_0x6dd[607];
    uint32_t f0x93c_32;
    uint8_t _pad_0x940[12];
    uint8_t f0x94c_8;
    uint8_t _pad_0x94d[607];
    uint32_t f0xbac_32;
    uint8_t _pad_0xbb0[12];
    uint8_t f0xbbc_8;
    uint8_t _pad_0xbbd[607];
    uint32_t f0xe1c_32;
    uint8_t _pad_0xe20[12];
    uint8_t f0xe2c_8;
    uint8_t _pad_0xe2d[607];
    uint32_t f0x108c_32;
    uint8_t _pad_0x1090[12];
    uint8_t f0x109c_8;
    uint8_t _pad_0x109d[607];
    uint32_t f0x12fc_32;
    uint8_t _pad_0x1300[12];
    uint8_t f0x130c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e4060_32) == 4877, "");
struct s_1413e4060_35 {
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e4060_35) == 13, "");
#define s_1413e4060_0 class_146681bb0
#define s_1413e4e90_0 class_146681d20

struct class_146681bb0;
struct class_146681d20;
struct s_1400262f0_0;
struct s_1413e26d0_1;
struct s_1413e28a0_0;
struct s_1400262f0_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_1400262f0_0;
struct s_140003fc0_0;
struct s_1400262f0_0;
struct s_140003fc0_0;

int8_t sub_1413e2310(void);
void sub_1413e2320(void);
void sub_1413e2340(void);
int8_t sub_1413e23d0(void);
int8_t sub_1413e23e0(void);
int8_t sub_1413e2400(uint32_t a1);
void sub_1413e2450(void);
int8_t sub_1413e2470(void);
void sub_1413e2530(void);
void sub_1413e28a0(struct s_1413e28a0_0 *a1, struct s_1413e28a0_1 *a2);
void sub_1413e2f60(struct class_146681d20 *a1, uint64_t a2, void *a3, struct s_1413e2f60_3 *a4);
void sub_1413e37e0(struct class_146681bb0 *a1, uint64_t a2, void *a3, struct s_1413e37e0_3 *a4);
void sub_1413e4060(struct class_146681bb0 *a1, struct s_1413e4060_1 *a2, struct s_1413e4060_2 *a3);
void sub_1413e4e90(struct class_146681d20 *a1, struct s_1413e4e90_1 *a2, struct s_1413e4e90_2 *a3);

#ifdef __cplusplus
}
#endif
