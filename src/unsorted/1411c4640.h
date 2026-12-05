#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411c4640_1 s_1400016d0_33
#define s_1411c4860_32 s_1400016d0_33
#define s_1411c4b00_32 s_1401013c0_1
#define s_1411c4b00_0 s_14011c7b0_0
#define s_1411c4640_0 s_1401f16c0_32
#define s_1411c4860_0 s_1401f16c0_32
#define s_1411c4940_0 s_1401f16c0_32
#define s_1411c4b90_0 s_1401f16c0_32
#define s_1411c4640_34 s_1401f16c0_34
#define s_1411c4940_32 s_1402112f0_0
#define s_1411c4bf0_0 s_1411c4640_33
#define s_1411c4640_35 s_140437720_0
#define s_1411c4940_34 s_1403e6e60_35
#define s_1411c4bf0_32 s_14050e400_32

struct s_1411c4640_32 {
    uint8_t _pad_0x0[1320];
    uint32_t f0x528_32;
    uint8_t f0x52c_8;
    uint8_t _pad_0x52d[3];
    uint32_t f0x530_32;
    uint32_t f0x534_32;
    uint32_t f0x538_32;
    uint32_t f0x53c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4640_32) == 1344, "");
struct s_1411c4640_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[72];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[444];
    uint32_t f0x290_32;
    uint32_t f0x294_32;
    uint8_t _pad_0x298[56];
    uint8_t f0x2d0_8;
    uint8_t f0x2d1_8;
    uint8_t _pad_0x2d2[2];
    uint32_t f0x2d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4640_33) == 728, "");
struct s_1411c4940_33 {
    uint8_t _pad_0x0[1320];
    uint32_t f0x528_32;
    uint8_t f0x52c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4940_33) == 1325, "");
#define s_1411c4860_33 class_1463c04f0

struct class_1463c0050;
struct s_1400016d0_33;
struct s_14011c7b0_0;
struct s_1411c4640_33;

void sub_1411c4640(struct class_1463c0050 *a1, struct s_1411c4640_1 *a2);
void sub_1411c4860(struct class_1463c0050 *a1, uint8_t a2);
int32_t sub_1411c4940(struct class_1463c0050 *a1, uint32_t a2);
uint64_t sub_1411c4af0(void *a1, uint32_t a2);
int32_t sub_1411c4b00(struct s_1411c4b00_0 *a1, uint8_t a2, uint32_t a3);
float sub_1411c4b90(struct class_1463c0050 *a1, uint32_t a2, uint32_t a3, uint8_t a4);
uint64_t sub_1411c4bf0(struct s_1411c4bf0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
