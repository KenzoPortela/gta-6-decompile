#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411c1f20_33 s_14068c2c0_33
#define s_1411c1430_2 s_1404674d0_2
#define s_1411c1430_32 s_140001550_32
#define s_1411c1430_33 s_140003a10_33
#define s_1411c1430_34 s_14007d080_36
#define s_1411c1430_35 s_140003a10_33
#define s_1411c1430_36 s_140003a10_33
#define s_1411c1980_32 s_140001550_32
#define s_1411c1980_33 s_140003a10_33
#define s_1411c1980_34 s_140003a10_33
#define s_1411c1980_35 s_140003a10_33
#define s_1411c1980_37 s_1400095e0_32
#define s_1411c1f20_0 s_140032520_53
#define s_1411c1f20_32 s_140001550_32
#define s_1411c1f20_34 s_140003a10_33
#define s_1411c1f20_35 s_140003fc0_33
#define s_1411c1f20_36 s_140003a10_33
#define s_1411c1f20_37 s_140003a10_33
#define s_1411c1f20_38 s_140003a10_33
#define s_1411c1f20_39 s_140014c20_0
#define s_14045f6e0_2 s_140140740_2

struct s_1411c1980_36 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c1980_36) == 22, "");
struct s_1411c1f20_40 {
    uint8_t _pad_0x0[61];
    uint32_t f0x3d_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c1f20_40) == 65, "");
#define s_1411c1430_1 class_1465fb480
#define s_1411c1980_3 class_1465fb480

struct s_140140740_2;
#define s_1411c1430_1 class_1465fb480
struct class_1465fb480;
struct s_1404674d0_2;
#define s_1411c1980_3 class_1465fb480
struct class_1465fb480;
struct s_140032520_53;

extern uint8_t g_149e38528[];

void *sub_1411c1430(uint64_t a1, struct s_1411c1430_1 *a2, struct s_1411c1430_2 *a3);
uint64_t class_1465fb670__vf1(void);
uint64_t sub_1411c1920(uint32_t a1, struct s_14045f6e0_2 *a2, uint64_t a3, uint64_t a4, uint64_t a5);
void sub_1411c1980(void *a1, uint64_t a2, void *a3, struct s_1411c1980_3 *a4);
void sub_1411c1f20(struct s_1411c1f20_0 *a1, uint64_t a2);
uint64_t sub_1411c22c0(uint64_t a1, void *a2);
void *sub_1411c22d0(uint64_t a1);

#ifdef __cplusplus
}
#endif
