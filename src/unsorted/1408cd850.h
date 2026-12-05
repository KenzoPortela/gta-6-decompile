#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408cd950_0 s_1408cd850_0
#define s_1408cd850_32 s_1400778c0_32
#define s_1408cd950_32 s_1408cd850_32

struct s_1408cd850_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[124];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[156];
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[24];
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[64];
    uint16_t f0x18c_16;
    uint16_t f0x18e_16;
    uint32_t f0x190_32;
    uint8_t _pad_0x194[24];
    uint16_t f0x1ac_16;
    uint8_t _pad_0x1ae[1];
    uint8_t f0x1af_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cd850_0) == 432, "");
struct s_1408cda90_32 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[824];
    uint32_t f0x3c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cda90_32) == 964, "");

struct s_1408cd850_0;
struct s_1408cd850_0;

extern const uint8_t g_1462fa61c[];

int32_t sub_1408cd850(struct s_1408cd850_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4);
float sub_1408cd920(float a1, float a2, void *a3, void *a4);
int8_t sub_1408cd950(struct s_1408cd950_0 *a1, uint32_t a2, uint32_t a3);
void sub_1408cda90(uint64_t a1, void *a2, void *a3, void *a4);
uint64_t sub_1408cdbd0(uint8_t a1, uint8_t a2, float a3);

#ifdef __cplusplus
}
#endif
