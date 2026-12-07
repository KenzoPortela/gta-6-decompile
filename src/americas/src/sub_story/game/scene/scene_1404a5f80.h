#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404a6050_1 s_1400016d0_33
#define s_1404a6180_1 s_1400016d0_33
#define s_1404a6450_0 s_1400016d0_33
#define s_1404a6450_1 s_1400016d0_33
#define s_1404a64d0_0 s_1400016d0_33
#define s_1404a6830_1 s_1400016d0_33
#define s_1404a6830_0 s_1401013c0_1
#define s_1404a5f80_0 s_1401a7a70_0
#define s_1404a6050_0 s_1401a7a70_0
#define s_1404a66a0_0 s_1401a7a70_0
#define s_1404a5f80_1 s_1401a7a70_32
#define s_1404a66a0_1 s_1401a7a70_32
#define s_1404a5f80_32 s_140001440_34
#define s_1404a6050_32 s_1401a8fa0_56
#define s_1404a60b0_33 s_1400f62e0_34
#define s_1404a60b0_34 s_140082b10_32
#define s_1404a60b0_35 s_140001550_33
#define s_1404a6180_33 s_1401a8fa0_43
#define s_1404a6180_34 s_140001440_34
#define s_1404a6180_36 s_14022a990_33
#define s_1404a6180_37 s_1401a8fa0_52
#define s_1404a64d0_32 s_140359540_37
#define s_1404a64d0_33 s_14014da20_64
#define s_1404a64d0_34 s_140001440_34
#define s_1404a66a0_32 s_140001440_34
#define s_1404a66a0_33 s_140082570_33

struct s_1404a60b0_32 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[15];
    uint8_t f0x8b_8;
    uint8_t _pad_0x8c[120];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[15];
    uint8_t f0x117_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a60b0_32) == 280, "");
struct s_1404a6180_32 {
    uint8_t _pad_0x0[392];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[4];
    uint8_t f0x190_8;
    uint8_t _pad_0x191[19];
    uint32_t f0x1a4_32;
    uint8_t _pad_0x1a8[1192];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[8];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a6180_32) == 1640, "");
struct s_1404a6180_35 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[24];
    uint8_t f0x118_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a6180_35) == 281, "");

struct s_1401a7a70_0;
struct s_1401a7a70_32;
struct s_1401a7a70_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1401a7a70_0;
struct s_1401a7a70_32;
struct s_1401013c0_1;
struct s_1400016d0_33;

extern uint32_t g_1499aab34;
extern uint32_t g_14a95063c;

int8_t sub_1404a5f80(struct s_1404a5f80_0 *a1, struct s_1404a5f80_1 *a2);
int32_t sub_1404a6050(struct s_1404a6050_0 *a1, struct s_1404a6050_1 *a2);
int32_t sub_1404a60b0(uint32_t a1, uint8_t a2, uint8_t a3);
int32_t sub_1404a6180(struct s_1404a6450_1 *a1, struct s_1404a6180_1 *a2);
int8_t sub_1404a6450(struct s_1404a6450_0 *a1, struct s_1404a6450_1 *a2, uint32_t a3);
void *sub_1404a64d0(struct s_1404a64d0_0 *a1);
int32_t sub_1404a66a0(struct s_1404a66a0_0 *a1, struct s_1404a66a0_1 *a2);
int32_t sub_1404a6830(struct s_1404a6830_0 *a1, struct s_1404a6830_1 *a2);

#ifdef __cplusplus
}
#endif
