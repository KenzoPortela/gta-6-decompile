#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405288e0_36 s_1400aee10_36
#define s_140528a10_32 s_140001550_32
#define s_140528a10_33 s_140003a10_33
#define s_140528a10_34 s_140038eb0_34
#define s_140528f00_32 s_1401004e0_35
#define s_140528f00_33 s_14025d7f0_33
#define s_140529280_32 s_140225300_32
#define s_140529380_2 s_140005030_32
#define s_1405293b0_1 s_140529380_2
#define s_1405293f0_32 s_1401f7500_47
#define s_1405293f0_33 s_140082570_33

struct s_1405288e0_32 {
    uint8_t _pad_0x0[1504];
    uint32_t f0x5e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405288e0_32) == 1508, "");
struct s_1405288e0_34 {
    uint8_t _pad_0x0[3792];
    uint64_t f0xed0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405288e0_34) == 3800, "");
struct s_1405288e0_35 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405288e0_35) == 88, "");
struct s_140528a10_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint8_t f0x20_8;
            uint8_t f0x21_8;
            uint8_t _pad_0x22[3670];
            uint8_t f0xe78_8;
            uint8_t _pad_0xe79[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint16_t f0x20_16;
            uint8_t _pad1_0x22[3670];
            uint32_t f0xe78_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140528a10_35) == 3708, "");
struct s_140528f00_1 {
    uint8_t _pad_0x0[5696];
    uint64_t f0x1640_64;
    uint8_t _pad_0x1648[1741];
    uint8_t f0x1d15_8;
    uint8_t _pad_0x1d16[90];
    uint64_t f0x1d70_64;
    uint16_t f0x1d78_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140528f00_1) == 7546, "");
struct s_1405293b0_0 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[52];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[3];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[64];
    uint8_t f0x130_8;
    uint8_t _pad_0x131[7];
    uint16_t f0x138_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405293b0_0) == 314, "");
struct s_1405293f0_34 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[206];
    uint16_t f0x2b14_16;
    uint8_t f0x2b16_8;
    uint8_t _pad_0x2b17[145];
    uint16_t f0x2ba8_16;
    uint8_t f0x2baa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405293f0_34) == 11179, "");
#define s_1405288e0_0 class_1462e6510
#define s_140528a10_0 class_1462e6510
#define s_140528f00_0 class_1462e6510
#define s_1405293f0_0 class_1462e6510
#define s_1405288e0_33 class_1463e5de0

#define s_1405288e0_0 class_1462e6510
struct class_1462e6510;
#define s_140528a10_0 class_1462e6510
struct class_1462e6510;
#define s_140528f00_0 class_1462e6510
struct class_1462e6510;
struct s_140528f00_1;
struct s_140005030_32;
struct s_1405293b0_0;
struct s_140005030_32;
#define s_1405293f0_0 class_1462e6510
struct class_1462e6510;

float sub_1405288e0(struct s_1405288e0_0 *a1);
int32_t sub_140528a10(struct s_140528a10_0 *a1);
float sub_140528f00(struct s_140528f00_0 *a1, struct s_140528f00_1 *a2, uint8_t a3, uint8_t a4);
void sub_140529240(uint32_t a1);
int32_t sub_140529280(uint32_t a1);
int8_t sub_1405292c0(uint32_t a1);
int32_t sub_140529320(void *a1);
int8_t sub_140529380(struct s_1405293b0_0 *a1, uint32_t a2, struct s_140529380_2 *a3);
int8_t sub_1405293b0(struct s_1405293b0_0 *a1, struct s_1405293b0_1 *a2);
int32_t sub_1405293f0(struct s_1405293f0_0 *a1);

#ifdef __cplusplus
}
#endif
