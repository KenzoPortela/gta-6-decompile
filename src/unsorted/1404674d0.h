#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404674d0_32 s_140001550_32
#define s_1404674d0_33 s_140003a10_33
#define s_1404674d0_34 s_14007d080_36
#define s_1404674d0_35 s_140003a10_33
#define s_1404674d0_36 s_140003a10_33
#define s_14045f6e0_2 s_140140740_2

struct s_1404674d0_2 {
    uint8_t _pad_0x0[631];
    uint8_t f0x277_8;
    uint8_t _pad_0x278[4];
    uint32_t f0x27c_32;
    uint8_t _pad_0x280[8];
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[28];
    uint64_t f0x2a8_64;
    uint64_t f0x2b0_64;
    uint64_t f0x2b8_64;
    uint8_t _pad_0x2c0[32];
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[32];
    uint32_t f0x308_32;
    uint8_t _pad_0x30c[96];
    uint32_t f0x36c_32;
    uint64_t f0x370_64;
    uint8_t f0x378_8;
    uint8_t f0x379_8;
    uint16_t f0x37a_16;
    uint8_t _pad_0x37c[4];
    uint8_t f0x380_8;
    uint8_t _pad_0x381[1];
    uint8_t f0x382_8;
    uint8_t _pad_0x383[1];
    uint16_t f0x384_16;
    uint8_t f0x386_8;
    uint8_t _pad_0x387[1];
    uint32_t f0x388_32;
    uint8_t _pad_0x38c[5];
    uint8_t f0x391_8;
    uint8_t f0x392_8;
    uint8_t f0x393_8;
    uint8_t f0x394_8;
    uint8_t f0x395_8;
    uint8_t f0x396_8;
    uint8_t f0x397_8;
    uint8_t f0x398_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404674d0_2) == 921, "");
struct s_1404679c0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint16_t f0x60_16;
    uint32_t f0x62_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404679c0_0) == 102, "");
#define s_1404674d0_1 class_1465fb480

struct s_140140740_2;
#define s_1404674d0_1 class_1465fb480
struct class_1465fb480;
struct s_1404674d0_2;
struct s_1404679c0_0;

void *sub_1404674d0(uint64_t a1, struct s_1404674d0_1 *a2, struct s_1404674d0_2 *a3);
uint64_t class_1465fc0b0__vf1(void);
struct s_1404679c0_0 *sub_1404679c0(struct s_1404679c0_0 *a1);
uint64_t sub_140467a10(uint64_t a1, struct s_14045f6e0_2 *a2, uint64_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
