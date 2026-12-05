#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140952e10_32 s_1400016d0_33
#define s_140952420_0 s_1404a8960_0
#define s_140952c70_0 s_1404a8960_0
#define s_140952420_33 s_1404a8960_32
#define s_140952420_32 s_140003340_34
#define s_140952420_34 s_140003a10_33
#define s_140952420_35 s_14001b020_1
#define s_140952420_36 s_14014bac0_33
#define s_140952420_37 s_140003340_34
#define s_140952af0_0 s_140001550_33
#define s_140952af0_1 s_140001550_33
#define s_140952af0_32 s_140001440_34
#define s_140952af0_33 s_140001440_34
#define s_140952c70_1 s_140001550_33
#define s_140952c70_32 s_14021ae50_0
#define s_140952c70_33 s_1400019e0_34
#define s_140952dd0_0 s_140005030_32
#define s_140952df0_0 s_1408737f0_0
#define s_140952e10_33 s_1407c38a0_34
#define s_140952e10_34 s_140001830_35
#define s_140952f10_32 s_140108000_0
#define s_140953090_32 s_140003340_34
#define s_1409533b0_1 s_140001550_33
#define s_1409533b0_2 s_140001550_33
#define s_1409533b0_32 s_140001440_34
#define s_1409533b0_33 s_140001440_34
#define s_140326b40_0 s_1400016d0_33

struct s_140952c20_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint8_t _pad_0x14[11];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952c20_0) == 32, "");
struct s_140952e10_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[64];
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[6];
            uint16_t f0x56_16;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[32];
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[8];
            uint64_t f0x94_64;
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[2];
            uint32_t f0xb6_32;
            uint16_t f0xba_16;
            uint32_t f0xbc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint64_t f0x4c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952e10_0) == 192, "");
struct s_140952f10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952f10_0) == 16, "");

struct s_1400016d0_33;
struct s_1404a8960_0;
struct s_140001550_33;
struct s_140001550_33;
struct s_140952c20_0;
struct s_1404a8960_0;
struct s_140001550_33;
struct s_140005030_32;
struct s_1408737f0_0;
struct s_140952e10_0;
struct s_140952f10_0;
struct s_140001550_33;
struct s_140001550_33;

void sub_140952420(struct s_140952420_0 *a1, struct s_140326b40_0 *a2, uint128_t a3, uint32_t a4, uint64_t a5, uint64_t a6);
void sub_140952af0(struct s_140952af0_0 *a1, struct s_140952af0_1 *a2);
void sub_140952c20(struct s_140952c20_0 *a1);
void sub_140952c70(struct s_140952c70_0 *a1, struct s_140952c70_1 *a2, void *a3, float a4, uint32_t a5, uint64_t a6);
void sub_140952dc0(uint32_t a1, struct s_1409533b0_1 *a2, struct s_1409533b0_2 *a3, struct s_140952dd0_0 *a4);
void sub_140952dd0(struct s_140952dd0_0 *a1, uint32_t a2, float a3);
struct s_140952df0_0 *sub_140952df0(struct s_140952df0_0 *a1, uint64_t a2, uint8_t a3);
uint64_t sub_140952e10(struct s_140952e10_0 *a1, uint8_t a2);
int32_t sub_140952f10(struct s_140952f10_0 *a1);
int32_t sub_140953090(uint32_t a1, uint32_t a2, struct s_140326b40_0 *a3, uint32_t a4);
void sub_1409533b0(uint32_t a1, struct s_1409533b0_1 *a2, struct s_1409533b0_2 *a3, struct s_140952dd0_0 *a4);

#ifdef __cplusplus
}
#endif
