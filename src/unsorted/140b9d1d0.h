#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b9d340_0 s_1400016d0_33
#define s_140b9de90_1 s_1400016d0_33
#define s_140b9d730_34 s_1400196d0_0
#define s_140b9dcb0_0 s_1400196d0_0
#define s_140b9d730_0 s_140117d30_32
#define s_140b9dac0_0 s_140117d30_32
#define s_140b9d340_2 s_1404f8150_0
#define s_140b9d1d0_0 s_1408d8580_0
#define s_140b9d730_32 s_1408d8580_0
#define s_140b9dbd0_0 s_1408d8580_0
#define s_140b9dc40_0 s_1408d8580_0
#define s_140b9dd30_0 s_1408d8580_0
#define s_140b9de20_0 s_1408d8580_0
#define s_140b9d1d0_32 s_140019090_34
#define s_140b9d1d0_33 s_140001440_34
#define s_140b9d340_32 s_140014250_35
#define s_140b9d340_33 s_140007210_32
#define s_140b9d340_34 s_140007210_32
#define s_140b9d340_35 s_14001cf20_0
#define s_140b9d730_33 s_14000b5b0_33
#define s_140b9d730_35 s_14004cb50_0
#define s_140b9d730_36 s_1400fd5e0_32
#define s_140b9d730_37 s_140019090_34
#define s_140b9d730_38 s_14000b5b0_33
#define s_140b9da30_32 s_140004850_16
#define s_140b9dc40_32 s_140001440_34
#define s_140b9dcb0_1 s_140001440_32
#define s_140b9de20_32 s_1400019e0_34
#define s_1450e0910_0 s_1400196d0_0

struct s_140b9da30_2 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[88];
    uint16_t f0xf8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9da30_2) == 250, "");
struct s_140b9dd00_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[444];
            uint64_t f0x1d0_64;
            uint8_t _pad_0x1d8[80];
            uint64_t f0x228_64;
            uint64_t f0x230_64;
            uint8_t _pad_0x238[16];
            uint64_t f0x248_64;
            uint8_t _pad_0x250[184];
            uint8_t f0x308_8;
            uint8_t _pad_0x309[1];
            uint8_t f0x30a_8;
            uint8_t _pad_0x30b[45];
            uint8_t f0x338_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[776];
            uint32_t f0x308_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9dd00_0) == 825, "");
#define s_140b9dac0_32 class_146628a10
#define s_140b9dd30_32 class_146628a10
#define s_140b9de90_0 class_146657060

struct s_1408d8580_0;
struct s_1400016d0_33;
struct s_1404f8150_0;
struct s_140117d30_32;
struct s_140b9da30_2;
struct s_140117d30_32;
struct s_1408d8580_0;
struct s_1408d8580_0;
struct s_1400196d0_0;
struct s_140001440_32;
struct s_140b9dd00_0;
struct s_1408d8580_0;
struct s_1408d8580_0;
#define s_140b9de90_0 class_146657060
struct class_146657060;
struct s_1400016d0_33;
#define s_144e4e3b0_3 class_14667eb80
struct class_14667eb80;
struct s_1400196d0_0;

void sub_140b9d1d0(struct s_140b9d1d0_0 *a1, uint128_t a2, float a3);
void sub_140b9d340(struct s_140b9d340_0 *a1, uint32_t a2, struct s_140b9d340_2 *a3, uint32_t a4);
int8_t sub_140b9d730(struct s_140b9d730_0 *a1, uint32_t a2, uint32_t a3);
void sub_140b9da30(void *a1, void *a2, struct s_140b9da30_2 *a3, uint64_t a4, uint64_t a5);
void sub_140b9dac0(struct s_140b9dac0_0 *a1);
void sub_140b9dbd0(struct s_140b9dbd0_0 *a1);
void sub_140b9dc10(struct s_1450e0910_0 *a1);
void sub_140b9dc30(void *a1);
void sub_140b9dc40(struct s_140b9dc40_0 *a1, uint128_t a2);
void sub_140b9dcb0(struct s_140b9dcb0_0 *a1, struct s_140b9dcb0_1 *a2, uint128_t a3);
void sub_140b9dd00(struct s_140b9dd00_0 *a1, void *a2, uint128_t a3);
void sub_140b9dd30(struct s_140b9dd30_0 *a1);
void sub_140b9de20(struct s_140b9de20_0 *a1, void *a2, uint32_t a3, uint32_t a4);
void sub_140b9de90(struct s_140b9de90_0 *a1, struct s_140b9de90_1 *a2, struct s_144e4e3b0_3 *a3, uint128_t a4, uint32_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
