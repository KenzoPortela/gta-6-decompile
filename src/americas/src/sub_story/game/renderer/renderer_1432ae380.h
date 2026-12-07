#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432ae380_32 s_140001550_32
#define s_1432ae380_33 s_140003a10_33
#define s_1432ae380_34 s_140037a50_33
#define s_1432ae3d0_32 s_140001550_32
#define s_1432ae3d0_33 s_140051bc0_32
#define s_1432ae3d0_34 s_140003a10_33
#define s_1432ae3d0_36 s_1406eea00_36
#define s_1432ae690_32 s_140001550_32
#define s_1432ae690_33 s_140003a10_33
#define s_1432ae690_34 s_140037a50_33
#define s_1432ae990_0 s_140145b90_0
#define s_1432aed70_33 s_14230acf0_0

struct s_1432ae3d0_35 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432ae3d0_35) == 4784, "");
struct s_1432aed70_0 {
    uint8_t _pad_0x0[5664];
    uint8_t f0x1620_8;
    uint8_t f0x1621_8;
    uint8_t f0x1622_8;
    uint8_t _pad_0x1623[1];
    uint32_t f0x1624_32;
    uint32_t f0x1628_32;
    uint32_t f0x162c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432aed70_0) == 5680, "");
struct s_1432aed70_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432aed70_32) == 24, "");
struct s_1432aed70_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432aed70_34) == 24, "");
struct s_1432aed70_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2];
    uint16_t f0x32_16;
    uint8_t _pad_0x34[128];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432aed70_35) == 184, "");
#define s_1432ae9f0_0 class_1463de130

struct class_1463de130;
struct s_1408cb940_0;
struct s_140145b90_0;
#define s_1432ae9f0_0 class_1463de130
struct class_1463de130;
struct s_1432aed70_0;

extern uint8_t g_1484be35c[];
extern uint8_t g_1484be35d[];
extern uint8_t g_1484be481[];
extern uint8_t g_1485283e0[];
extern uint32_t g_1485284b0;

void sub_1432ae380(uint64_t a1);
void sub_1432ae3d0(uint32_t a1, struct s_1408cb940_0 *a2, uint32_t a3);
int32_t sub_1432ae690(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8);
int32_t sub_1432ae750(void *a1);
void sub_1432ae990(struct s_1432ae990_0 *a1, uint32_t a2, uint32_t a3);
void sub_1432ae9f0(struct s_1432ae9f0_0 *a1, uint64_t a2, uint64_t a3);
int32_t sub_1432aed40(uint8_t a1, float a2, uint64_t a3);
void sub_1432aed70(struct s_1432aed70_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
